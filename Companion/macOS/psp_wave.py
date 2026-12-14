# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'psp_wave.py'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

"""PSP Waves (wave designs 0-7 of src/waves.h) for the preview: the app\'s own cross-section bands,\nvertex lighting and alpha, rasterised as Gouraud-shaded triangles in the app\'s strip order.\n\ndraw_waves_morph builds, per sheet, a grid[column][band] of lit vertices (wave_vertex_band) and draws\nit as one triangle strip, band after band, column after column, with ordinary alpha blending and no\nblur pass. This module does the same with numpy:\n\n  * band positions come from wave_psp_band_u (8 / 12 / 20 bands packed towards the thin edges and the\n    u = .2 highlight), not uniform steps;\n  * wave_band gives the edge (a smoothstep over the outer 4.5 % of the half-width), the highlight and\n    the glow shape exactly as the C code;\n  * every triangle interpolates colour and alpha between its vertices, like the GPU, so the thin bright\n    edge, the crease highlight and the translucent body read as on the Vita.\n\nColumn geometry (WaveColumn) is supplied by the caller as a list of dicts, one per column."""
from __future__ import annotations
import math
import numpy as np
LOW = ((-1), (-0.97), (-0.65), 0, 0.2, 0.5, 0.85, 0.97, 1)
STANDARD = ((-1), (-0.985), (-0.955), (-0.75), (-0.4), 0, 0.16, 0.2, 0.24, 0.6, 0.9, 0.97, 1)
ENHANCED = ((-1), (-0.99), (-0.975), (-0.955), (-0.9), (-0.75), (-0.55), (-0.35), (-0.15), 0, 0.12, 0.16, 0.2, 0.24, 0.35, 0.55, 0.75, 0.9, 0.955, 0.98, 1)
FIELDS = ('x', 'center', 'center_d', 'width', 'width_d', 'ct', 'st', 'twist_d', 'z', 'z_d', 'fold', 'fold_d')
def mesh(quality):
    """(columns, band positions) for a render quality: 48/8, 72/12, 96/20 as draw_waves_morph."""
    quality = max(0, min(2, int(quality)))
    return (96 if quality > 1 else 72 if quality else 48, np.array(ENHANCED if quality > 1 else STANDARD if quality else LOW, dtype=np.float64))
def wave_band(u, spread):
    """wave_band(): edge, highlight, glow_shape for band positions u."""
    e = np.clip((1 - np.abs(u)) / 0.045, 0, 1)
    h = (u - 0.2) * 12
    return (e * e * (3 - 2 * e), np.exp(-h * h), np.exp(-u * u / (0.08 + 0.2 * spread)))
def lit_grid(columns, us, tint, intensity, light, glow, spread, stretch=1.0, offset=0.0):
    """wave_vertex_band over a whole sheet: columns is a list of WaveColumn dicts (one per column), light\n    and glow are per-column (the sweep already applied). Returns xs, ys [C, B] in 960x544 screen space and\n    rgba [C, B, 4] as the app computes them (channels truncated to ints, alpha capped at 230)."""
    c = {k: np.array([col[k] for col in columns], dtype=np.float64)[:, None] for k in FIELDS}
    u = np.asarray(us, dtype=np.float64)[None, :]
    light = np.asarray(light, dtype=np.float64)[:, None]
    glow = np.asarray(glow, dtype=np.float64)[:, None]
    width, width_d = (c['width'] * spread, c['width_d'] * spread)
    fold, fold_d = (c['fold'] * spread, c['fold_d'] * spread)
    y = c['center'] + u * width * c['ct'] + u * u * fold
    z = c['z'] + u * width * c['st']
    ay = c['center_d'] + u * (width_d * c['ct'] - width * c['st'] * c['twist_d']) + u * u * fold_d
    az = c['z_d'] + u * (width_d * c['st'] + width * c['ct'] * c['twist_d'])
    by, bz = (width * c['ct'] + 2 * u * fold, width * c['st'])
    nx, ny, nz = (ay * bz - az * by, -bz, by)
    length = np.sqrt(nx * nx + ny * ny + nz * nz)
    length = np.where(length < 1e-06, 1.0, length)
    diffuse = np.minimum(1.0, np.abs((nx * 0.22 + ny * 0.66 + nz * 0.72) / length))
    f = 1 - np.abs(nz / length)
    fresnel = f * f
    d2 = diffuse * diffuse
    d4 = d2 * d2
    spec = d4 * d4 * d4
    edge, highlight, glow_shape = wave_band(u, spread)
    projection = 2.7 / (2.7 + z)
    alpha = edge * (0.06 + 0.17 * diffuse + 0.22 * highlight + 0.08 * fresnel) * intensity
    shine = (0.22 + 0.52 * diffuse) * light + (0.7 * spec + 0.55 * highlight) * glow
    alpha = alpha * (0.5 + 0.5 * light) + edge * intensity * glow * 0.08 * glow_shape
    rgba = np.empty(y.shape + (4,), dtype=np.float32)
    for k, extra in enumerate((35, 40, 45)):
        rgba[:, :, k] = np.floor(np.minimum(255, tint[k] * shine + extra * spec))
    rgba[:, :, 3] = np.floor(np.minimum(230, alpha * 255))
    xs = 480 + c['x'] * 250 * projection * stretch
    ys = 380 - y * 240 * projection + offset
    return (xs, ys, rgba)
def render_mesh(image, xs, ys, rgba, sx, sy, y0, cap=96):
    """Alpha-blend the sheet onto image (H x W x 3 float32, in place) as the GPU draws the strip: band by\n    band, the two triangles of each cell in column order, colour and alpha interpolated per pixel."""
    # ***<module>.render_mesh: Failure: Different control flow
    h, w = image.shape[:2]
    X = (xs * sx).astype(np.float32)
    Y = ((ys - y0) * sy).astype(np.float32)
    C = rgba.astype(np.float32)
    cols, bands = (X.shape[0] - 1, X.shape[1] - 1)
    flat_rgb = image.reshape((-1), 3)
    layer_rgb = np.zeros((h * w, 3), dtype=np.float32)
    layer_a = np.zeros(h * w, dtype=np.float32)
    mask = np.zeros(h * w, dtype=bool)
    for j in range(bands):
        corners = ((slice(0, cols), j), (slice(0, cols), j + 1), (slice(1, cols + 1), j), (slice(1, cols + 1), j + 1))
        P = np.stack([np.stack([X[s, b], Y[s, b]], axis=(-1)) for s, b in corners], axis=1)
        K = np.stack([C[s, b] for s, b in corners], axis=1)
        tri_p = np.empty((2 * cols, 3, 2), dtype=np.float32)
        tri_c = np.empty((2 * cols, 3, 4), dtype=np.float32)
        tri_p[0::2], tri_p[1::2] = P[:, (0, 1, 2)], P[:, (1, 2, 3)]
        tri_c[0::2], tri_c[1::2] = K[:, (0, 1, 2)], K[:, (1, 2, 3)]
        keep = tri_c[:, :, 3].max(axis=1) >= 1
        if not keep.any():
            continue
        else:
            tri_p, tri_c = (tri_p[keep], tri_c[keep])
            all_idx, all_col = ([], [])
            for s in range(0, len(tri_p), 24):
                tp, tc = (tri_p[s:s + 24], tri_c[s:s + 24])
                x0 = np.clip(np.floor(tp[:, :, 0].min(axis=1)), 0, w).astype(np.int32)
                x1 = np.clip(np.ceil(tp[:, :, 0].max(axis=1)), 0, w).astype(np.int32)
                yy0 = np.clip(np.floor(tp[:, :, 1].min(axis=1)), 0, h).astype(np.int32)
                yy1 = np.clip(np.ceil(tp[:, :, 1].max(axis=1)), 0, h).astype(np.int32)
                kx, ky = (int(min(cap, (x1 - x0).max())), int(min(cap, (yy1 - yy0).max())))
                if kx <= 0 or ky <= 0:
                    continue
                else:
                    px = x0[:, None, None] + np.arange(kx, dtype=np.float32)[None, None, :] + 0.5
                    py = yy0[:, None, None] + np.arange(ky, dtype=np.float32)[None, :, None] + 0.5
                    ax, bx, cx = (tp[:, k, 0][:, None, None] for k in range(3))
                    ay, by, cy = (tp[:, k, 1][:, None, None] for k in range(3))
                    det = (by - cy) * (ax - cx) + (cx - bx) * (ay - cy)
                    det = np.where(np.abs(det) < 1e-09, 1e-09, det)
                    w0 = ((by - cy) * (px - cx) + (cx - bx) * (py - cy)) / det
                    w1 = ((cy - ay) * (px - cx) + (ax - cx) * (py - cy)) / det
                    w2 = 1 - w0 - w1
                    inside = (w0 >= 0) & (w1 >= 0) & (w2 >= 0) & (px < x1[:, None, None]) & (py < yy1[:, None, None])
                    if inside.any():
                        sel = np.nonzero(inside)
                        t = sel[0]
                        col = w0[sel][:, None] * tc[t, 0] + w1[sel][:, None] * tc[t, 1] + w2[sel][:, None] * tc[t, 2]
                        all_idx.append((yy0[t] + sel[1]) * w + (x0[t] + sel[2]))
                        all_col.append(col)
            if all_idx:
                idx, col = (np.concatenate(all_idx), np.concatenate(all_col))
                layer_rgb[idx] = col[:, :3]
                layer_a[idx] = col[:, 3] / 255.0
                mask[idx] = True
                touched = np.flatnonzero(mask)
                a = layer_a[touched][:, None]
                flat_rgb[touched] += (layer_rgb[touched] - flat_rgb[touched]) * a
                mask[touched] = False
                layer_a[touched] = 0
def draw_sheet(image, columns, us, tint, intensity, light, glow, spread, sx, sy, y0, stretch=1.0, offset=0.0):
    xs, ys, rgba = lit_grid(columns, us, tint, intensity, light, glow, spread, stretch, offset)
    render_mesh(image, xs, ys, rgba, sx, sy, y0)
if __name__ == '__main__':
    import sys
    from PIL import Image
    sys.path.insert(0, __file__.rsplit('\\', 1)[0])
    import wave_preview
    size = (960, 544)
    img = np.zeros((size[1], size[0], 3), dtype=np.float32)
    img[:] = (10, 34, 34)
    cols, us = mesh(1)
    for r in [2, 1, 0]:
        columns = [wave_preview.wave_column_design((-3.5) + 7.0 * i / cols, 12.0, r, 0) for i in range(cols + 1)]
        draw_sheet(img, columns, us, (60, 190, 180), 1.0, np.ones(cols + 1), np.ones(cols + 1), 1.0, 1.0, 1.0, 0)
    Image.fromarray(np.clip(img + 0.5, 0, 255).astype(np.uint8), 'RGB').save(sys.argv[1] if len(sys.argv) > 1 else 'psp_wave_test.png')