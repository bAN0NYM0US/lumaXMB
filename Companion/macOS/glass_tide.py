# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'glass_tide.py'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

"""Port of the app\'s PS3 Glass Wave renderer (src/glass_tide.h, scalar path).\n\nThe scalar path is the app\'s own host reference for regression captures; this\nmodule follows it line by line with numpy over the whole mesh. It covers the\nsteady XMB state, which is what a theme preview shows: no boot/launch sequence,\nno orbit roll or contour flattening, no bloom halo, arrival complete. Breathing\nand the travelling sweep come in through `sweep` (per screen column) and the\nalready-pulsed light/glow values.\n\nReturns vertex positions in the 960x544 screen and RGBA8 colours, laid out as\ngrid[column][band] exactly like the C code, so the caller can draw the same\ntriangle strips in the same order with ordinary alpha blending."""
from __future__ import annotations
import math
import numpy as np
KX = np.array([2.9, -4.1, 5, 7.8, 9.5, 8.1, 4.5, 2.3])
KZ = np.array([4.7, 8.3, 11.1, 13.4, 2, 6.4])
KT = np.array([-0.24, 0.28, -0.17, -0.45, -0.37, 0.19, -0.32, 0.18])
PHASE = np.array([0, 0, math.pi / 2, 0, 0, 0, 0.7, 0])
def mesh_size(quality):
    return (112, 64) if quality > 1 else (84, 48) if quality else (56, 32)
def ease(x):
    x = np.clip(x, 0, 1)
    return np.clip(x * x * x * (x * (x * 6 - 15) + 10), 0, 1)
def filtered_light(delta, width, footprint):
    inverse = 1.0 / (width + 0.5 * footprint)
    a = 1 + (delta * inverse) ** 2
    return width * inverse / (a * a * a)
def cell_span(center, before, after):
    return np.maximum(np.abs(center - before), np.abs(after - center))
def glass_tide(time, tint, alpha, quality, light, glow, spread, sweep_fn=None):
    """-> (xs[cols+1], ys[cols+1, bands+1], rgba[cols+1, bands+1, 4] uint8)."""
    cols, bands = mesh_size(quality)
    t = time * 0.55
    margin = 32.0
    span = 960.0 + 2 * margin
    i = np.arange(cols + 1)
    screen_x = -margin + span * i / cols
    raw = screen_x / 960.0
    x = raw + 0.8 * (0.065 * np.sin(raw * 7.3 - t * 0.21) + 0.024 * np.sin(raw * 15.7 + t * 0.16))
    warp = 1 + 0.8 * (0.4745 * np.cos(raw * 7.3 - t * 0.21) + 0.3768 * np.cos(raw * 15.7 + t * 0.16))
    a = x[:, None] * KX[None, :] + t * KT[None, :] + PHASE[None, :]
    xs, xc = (np.sin(a), np.cos(a))
    e = x * 2.2 + t * 0.12
    base, bd = (0.5 + 0.5 * np.sin(e), 1.1 * np.cos(e))
    envelope = 1 + 0.45 * ((-0.32) + 0.32 * np.sin(x * 12.3 - t * 0.31))
    ed = 1.7712 * np.cos(x * 12.3 - t * 0.31)
    detail, detail_d = (np.sin(x * 5.3 - t * 0.13), 5.3 * np.cos(x * 5.3 - t * 0.13))
    z = (-1) + 2.0 * np.arange(bands + 1) / bands
    edge = ease((1 - np.abs(z)) / 0.3)
    zs, zc = (np.sin(z[None, :] * KZ[:, None]), np.cos(z[None, :] * KZ[:, None]))
    env, wx = (envelope, warp * 1.85)
    ones = np.ones_like(env)
    ay = [0.054 * ones, 0.027 * ones, 0.012 * ones, 0.006 * base, 0.015 * ones, 0.02 * detail]
    ax = [0.1566 * ones, (-0.1107) * ones, 0.06 * ones, 0.0468 * base, 0.1425 * ones, 0.162 * detail]
    az = [0.2538 * ones, 0.2241 * ones, 0.1332 * ones, 0.0804 * base, 0.03 * ones, 0.128 * detail]
    geometry = []
    y67 = 0.068 * xs[:, 6] + 0.023 * xs[:, 7]
    dx67 = 0.306 * xc[:, 6] + 0.0529 * xc[:, 7]
    constant = [0.585 + y67 * env * 1.85, (dx67 * env + y67 * ed) * wx, 0.038 * env * 1.85]
    slope = [0.038 * env * 1.85, 0.038 * ed * wx, 0 * env]
    coeff = [[None] * 6 for _ in range(3)]
    for h in range(6):
        k_env = ones if h == 5 else env
        ys = ay[h] * k_env * 1.85
        dc = ax[h] * k_env * wx
        ds = (0.02 * detail_d if h == 5 else ay[h] * ed + (0.006 * bd * env if h == 3 else 0)) * wx
        zc0 = az[h] * k_env * 1.85
        coeff[0][h] = (ys * xs[:, h], ys * xc[:, h])
        coeff[1][h] = (dc * xc[:, h] + ds * xs[:, h], -dc * xs[:, h] + ds * xc[:, h])
        coeff[2][h] = (zc0 * xc[:, h], -zc0 * xs[:, h])
    for k in range(3):
        value = constant[k][:, None] + z[None, :] * slope[k][:, None]
        for h in range(6):
            value = value + zc[h][None, :] * coeff[k][h][0][:, None] + zs[h][None, :] * coeff[k][h][1][:, None]
        geometry.append(value)
    y, dx, dz = geometry
    nx, nz = (-dx * 0.5, -dz * 1.1)
    inv = 1 / np.sqrt(nx * nx + 1 + nz * nz)
    nx, nz = (nx * inv, nz * inv)
    fr = 1 - np.abs(nz)
    fr2 = fr * fr
    rx, ry = (2 * nz * nx, 2 * nz * inv)
    axis = ry - 0.24 * rx
    softaxis = ry + 0.49 + 0.18 * rx
    fresnel = 0.04 + 0.96 * fr2 * fr2 * fr
    vertical_scale = 632.5581395348837
    width = (0.112 if quality > 1 else 0.14 if quality else 0.18) * (0.85 + 0.3 * spread)
    body_gain, reflection_gain, emission_gain = (light + 0.2 * glow, 0.45 * light + 0.7 * glow, 0.52)
    catch_gain, shoulder_gain, rim_gain = (0.4, 0.13, 0.04)
    vertical_bias = (-88.55813953488371)
    def neighbours(arr):
        left = np.concatenate([arr[:1], arr[:(-1)]], axis=0)
        right = np.concatenate([arr[1:], arr[(-1):]], axis=0)
        prev = np.concatenate([arr[:, :1], arr[:, :(-1)]], axis=1)
        nxt = np.concatenate([arr[:, 1:], arr[:, (-1):]], axis=1)
        return (left, right, prev, nxt)
    l, r, p, n = neighbours(axis)
    foot = 0.65 * (cell_span(axis, l, r) + cell_span(axis, p, n))
    l, r, p, n = neighbours(softaxis)
    softfoot = 0.65 * (cell_span(softaxis, l, r) + cell_span(softaxis, p, n))
    _, _, p, n = neighbours(dz)
    curvature = cell_span(dz, p, n) * bands * 0.5
    distance = dz * dz * vertical_scale / (2 * curvature + 1e-05)
    rim_row = 1 / (1 + (distance * 0.2) ** 2) ** 3
    catch = filtered_light(axis - 0.24, width, foot)
    secondary = filtered_light(axis + 0.8, width * 1.5, foot)
    shoulder = filtered_light(axis - 0.24, 0.24 + 0.05 * spread, foot)
    softbox = filtered_light(softaxis, 0.23, softfoot)
    sweep = np.array([sweep_fn(sx) for sx in screen_x]) if sweep_fn else np.ones(cols + 1)
    column_gain = (alpha * sweep)[:, None]
    coverage = np.where(distance < 2.1, ease(distance / 2.1), 1.0)
    rim = fresnel * rim_row
    reflection = (catch_gain * catch + 0.11 * secondary + shoulder_gain * shoulder + rim_gain * rim) * (0.3 + 0.7 * fresnel)
    body = 0.009 + 0.012 * (1 - fresnel) + 0.022 * softbox
    opacity = column_gain * edge[None, :] * coverage * (body * body_gain + reflection * reflection_gain)
    silver = np.clip(0.18 + reflection * 1.35 + 0.12 * softbox, 0, 0.84)
    tint = np.array(tint, dtype=float)
    bright = np.minimum(255, tint * 1.6)
    target = bright + (255 - bright) * 0.45
    rgb = (tint[None, None, :] + (target - tint)[None, None, :] * silver[:, :, None]).astype(np.int32)
    cap = 210 + (30 * np.clip(reflection * 2, 0, 1)).astype(np.int32)
    a8 = np.clip(opacity * 255 + 0.5, 0, cap).astype(np.int32)
    rgba = np.concatenate([np.clip(rgb, 0, 255), a8[:, :, None]], axis=2).astype(np.uint8)
    yy = y * vertical_scale + vertical_bias
    return (screen_x, yy, rgba)
def render_spans(image, xs, ys, rgba, sx, sy, y0):
    """Rasterise the strip mesh onto image (H x W x 3 float32, modified in place).\n\n    Every column of the glass mesh has one screen x, so each cell has vertical\n    sides and its pixel columns are vertical spans. Colour and alpha are\n    interpolated across each span like the GPU\'s Gouraud shading, span ends get\n    fractional coverage (no doubled edges between neighbouring cells), and bands\n    are blended in the app\'s draw order so overlapping folds accumulate."""
    h, w = image.shape[:2]
    X = (xs * sx).astype(np.float32)
    Y = ((ys - y0) * sy).astype(np.float32)
    col = rgba.astype(np.float32)
    centres = np.arange(w, dtype=np.float32) + 0.5
    i = np.clip(np.searchsorted(X, centres) - 1, 0, len(X) - 2)
    f = ((centres - X[i]) / np.maximum(1e-06, X[i + 1] - X[i]))[:, None]
    yi = Y[i] * (1 - f) + Y[i + 1] * f
    ci = col[i] * (1 - f[:, :, None]) + col[i + 1] * f[:, :, None]
    lo_all, hi_all = (np.minimum(yi[:, :(-1)], yi[:, 1:]), np.maximum(yi[:, :(-1)], yi[:, 1:]))
    visible = np.maximum(ci[:, :(-1), 3], ci[:, 1:, 3]) >= 1
    bands = ys.shape[1] - 1
    chunk = 32
    for j in range(bands):
        for c0 in range(0, w, chunk):
            c1 = min(w, c0 + chunk)
            if visible[c0:c1, j].any():
                lo, hi = (lo_all[c0:c1, j], hi_all[c0:c1, j])
                r0, r1 = (max(0, int(lo.min())), min(h, int(np.ceil(hi.max())) + 1))
                if r0 >= r1:
                    continue
                else:
                    ya, yb = (yi[c0:c1, j], yi[c0:c1, j + 1])
                    rows = np.arange(r0, r1, dtype=np.float32)[:, None]
                    coverage = np.clip(np.minimum(rows + 1, hi[None, :]) - np.maximum(rows, lo[None, :]), 0, 1)
                    span = yb - ya
                    t = np.clip((rows + 0.5 - ya[None, :]) / np.where(np.abs(span) < 1e-06, 1, span)[None, :], 0, 1)
                    ca, cb = (ci[c0:c1, j, :], ci[c0:c1, j + 1, :])
                    c = ca[None] + (cb - ca)[None] * t[:, :, None]
                    a = (c[:, :, 3] * (coverage / 255.0))[:, :, None]
                    region = image[r0:r1, c0:c1]
                    region += (c[:, :, :3] - region) * a