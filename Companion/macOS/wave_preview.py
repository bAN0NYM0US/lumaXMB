# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'wave_preview.py'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

"""Faithful desktop preview of lumaXMB\'s background: colours resolved like the\nVita renderer (themes.h / gradients.h / wave_colour.h) and surface geometry\nported from waves.h (nine wave designs) plus approximations of the ambient\nscenes (liquid ribbons, aurora, prismatic silk, light forms, PS2 idle).\nPS3 Glass Wave uses the port of glass_tide.h (glass_tide.py, numpy). Meshes\nare drawn as the app\'s triangle strips with ordinary alpha blending; there is\nno blur pass, as on the Vita."""
from __future__ import annotations
import json
import math
import random
from pathlib import Path
import numpy as np
from PIL import Image, ImageDraw, ImageFilter
import psp_wave
HERE = Path(__file__).resolve().parent
PALETTES = json.loads((Path(getattr(__import__('sys'), '_MEIPASS', HERE)) / 'palettes.json').read_text(encoding='utf-8-sig'))
THEMES = PALETTES['themes']
GRADIENTS = PALETTES['gradients']
WAVE_DESIGNS = PALETTES['wave_designs']
BACKGROUNDS = PALETTES['backgrounds']
TAU = math.tau
def clamp(v, lo, hi):
    if v < lo:
        return lo
    else:
        if v > hi:
            return hi
        else:
            return v
def resolve(v, fields, theme):
    """v: list of ints indexed by schema; fields: key->index; theme: coordinated theme index."""
    # ***<module>.resolve: Failure: Different bytecode
    g = lambda k: v[fields[k]['index']]
    theme = clamp(theme, 0, len(THEMES) - 1)
    bg_pal = g('VP_BACKGROUND_PALETTE')
    bg_theme = THEMES[bg_pal if 0 <= bg_pal < len(THEMES) else theme]
    if g('VP_GRADIENT') > 0:
        grad = GRADIENTS[clamp(g('VP_GRADIENT') - 1, 0, len(GRADIENTS) - 1)]
        top, bottom, angle = (grad['start'], grad['end'], grad['angle'])
    else:
        if g('VP_BG_COLOR_MODE'):
            top, bottom, angle = ([g('VP_BG_TOP_R'), g('VP_BG_TOP_G'), g('VP_BG_TOP_B')], [g('VP_BG_BOTTOM_R'), g('VP_BG_BOTTOM_G'), g('VP_BG_BOTTOM_B')], 90.0)
        else:
            top, bottom, angle = (bg_theme['top'], bg_theme['bottom'], 90.0)
    an_pal = g('VP_ANIMATION_PALETTE')
    an_theme = THEMES[an_pal if 0 <= an_pal < len(THEMES) else theme]
    tint = [g('VP_WAVE_R'), g('VP_WAVE_G'), g('VP_WAVE_B')] if g('VP_ANIMATION_COLOR_MODE') else an_theme['wave']
    opt = lambda k, d: g(k) if k in fields else d
    return dict(top=top, bottom=bottom, angle=angle, tint=tint, kind=g('VP_BACKGROUND'), style=g('VP_WAVE_STYLE'), speed=g('VP_WAVE_SPEED') / 100.0, light=g('VP_WAVE_LIGHT') / 100.0, glow=g('VP_BG_GLOW') / 100.0, alpha=g('VP_WAVE_ALPHA') / 100.0, spread=opt('VP_BG_SPREAD', 100) / 100.0, breath=g('VP_BG_BREATH'), breath_style=opt('VP_BG_BREATH_STYLE', 0), breath_ms=max(300, g('VP_BG_BREATH_MS')), breath_depth=g('VP_BG_BREATH_DEPTH') / 100.0, pan_width=opt('VP_BG_PAN_WIDTH', 100) / 100.0, quality=opt('VP_RENDER_QUALITY', 1), reduced=bool(g('VP_REDUCED')), particles=bool(g('VP_PARTICLES')), particle_count=g('VP_PARTICLE_COUNT'), particle_size=opt('VP_PARTICLE_SIZE', 100), particle_glow=opt('VP_PARTICLE_GLOW', 65))
def theme_names():
    return [t['name'] for t in THEMES]
def wave_column(x, t, r):
    # ***<module>.wave_column: Failure: Different bytecode
    phase = t * 0.23 + r * 0.49
    twist = 0.55 * math.sin(x * 0.65 - phase * 0.4 + r * 0.7) + 0.18
    return dict(x=x, center=0.26 * math.sin(x * 0.83 + phase) + 0.18 * math.sin(x * 0.43 - phase * 0.61), center_d=0.2158 * math.cos(x * 0.83 + phase) + 0.0774 * math.cos(x * 0.43 - phase * 0.61), width=0.46 + 0.1 * math.sin(x * 0.55 + phase), width_d=0.055 * math.cos(x * 0.55 + phase), ct=math.cos(twist), st=math.sin(twist), twist_d=0.3575 * math.cos(x * 0.65 - phase * 0.4 + r * 0.7), z=0.28 * r + 0.32 * math.cos(x * 0.52 - phase * 0.6), z_d=-0.1664 * math.sin(x * 0.52 - phase * 0.6), fold=0.17 * math.sin(x * 0.8 - phase), fold_d=0.136 * math.cos(x * 0.8 - phase))
def wave_column_design(x, t, r, style):
    # ***<module>.wave_column_design: Failure: Compilation Error
    if style == 0:
        return wave_column(x, t, r)
    else:
        if style == 8:
            period = 80.0
            phase = math.fmod(t, period) * TAU / period
            frequency, amplitude = (0.46 + 0.1 * r, 0.075 + 0.025 * r)
            quadratic, slope = (0.04 + 0.004 * r, 0.06 + 0.018 * r)
            a, b = (x * frequency + phase + r * 0.9, x * 0.22 - 2 * phase + r * 0.37)
            width_phase = x * 0.5 - phase + r * 1.2
            twist_phase = x * (0.4 + r * 0.06) - phase + r * 0.68
            twist = 0.32 * math.sin(twist_phase) + 0.19
            depth_phase, fold_phase = (x * 0.37 + phase + r * 0.83, x * 0.55 - phase + r * 0.67)
            c = dict(x=x, center=(quadratic * x * x + slope * x - 0.18 - r * 0.018) + amplitude * math.sin(a) + 0.027 * math.sin(b), center_d=2 * quadratic * x + slope + amplitude * frequency * math.cos(a) + 0.00594 * math.cos(b), width=(0.54 - r * 0.03) + 0.085 * math.sin(width_phase), width_d=0.0425 * math.cos(width_phase), ct=math.cos(twist), st=math.sin(twist), twist_d=0.32 * (0.4 + r * 0.06) * math.cos(twist_phase), z=0.18 + 0.24 * r + 0.16 * math.cos(depth_phase), z_d=-0.0592 * math.sin(depth_phase), fold=0.09 * math.sin(fold_phase), fold_d=0.0495 * math.cos(fold_phase))
            if r == 1:
                delta = x - (0.3 + 0.3 * math.sin(phase))
                lens = math.exp((-0.81) * delta * delta)
                lens_d = (-1.62) * delta * lens
                c['center'] -= 0.165 * lens
                c['center_d'] -= 0.165 * lens_d
                c['width'] -= 0.11 * lens
                c['width_d'] -= 0.11 * lens_d
                turn = 0.3 * math.sin(phase)
                angle = twist + turn * lens
                c['ct'], c['st'] = (math.cos(angle), math.sin(angle))
                c['twist_d'] += turn * lens_d
            return c
        else:
            if style >= 4:
                phase = t * (0.18 if style == 6 else 0.1 if style == 7 else 0.17)
                center_offset = 0
                if style == 4:
                    a, b, tw = (x * 0.78 + phase + r * 2.0943951, x * 0.31 - phase * 0.5, x * 0.62 - phase * 0.6 + r * 2.0943951)
                    amp, freq, width, width_amp, fold_amp = (0.42, 0.78, 0.2, 0.035, 0.05)
                    z, zd = (0.42 + 0.28 * math.cos(a) + r * 0.04, (-0.2184) * math.sin(a))
                else:
                    if style == 5:
                        a, b, tw = (x * 0.62 + phase + r * 0.75, x * 1.12 - phase * 0.65, x * 0.83 - phase * 0.5 + r * 1.3)
                        amp, freq, width, width_amp, fold_amp = (0.22, 0.62, 0.64, 0.16, 0.25)
                        z, zd = (0.28 + r * 0.24 + 0.24 * math.sin(x * 0.5 - phase), 0.12 * math.cos(x * 0.5 - phase))
                    else:
                        if style == 6:
                            a, b, tw = (x * 0.68 + phase + r * 0.35, x * 0.26 - phase * 0.7, x * 0.4 - phase * 0.25 + r * 0.55)
                            amp, freq, width, width_amp, fold_amp = (0.18, 0.68, 0.095, 0.014, 0.02)
                            center_offset = (r - 1) * 0.11
                            z, zd = (0.16 + r * 0.18 + 0.12 * math.cos(x * 0.45 - phase), (-0.054) * math.sin(x * 0.45 - phase))
                        else:
                            a, b, tw = (x * 0.36 + phase + r * 0.42, x * 0.78 - phase * 0.35, x * 0.35 - phase * 0.25 + r * 0.6)
                            amp, freq, width, width_amp, fold_amp = (0.08, 0.36, 0.96, 0.08, 0.12)
                            center_offset = (-0.22) + r * 0.12
                            z, zd = (0.28 + r * 0.28 + 0.2 * math.cos(x * 0.32 - phase), (-0.064) * math.sin(x * 0.32 - phase))
                twist_amp = {4: 0.85, 5: 0.48, 6: 0.12}.get(style, 0.24)
                twist_freq = {4: 0.62, 5: 0.83, 6: 0.4}.get(style, 0.35)
                twist = twist_amp * math.sin(tw) + (0.3 if style == 7 else 0.12)
                width_phase, fold_phase = (x * 0.54 - phase + r * 0.4, x * 0.82 - phase * 0.75 + r * 0.6)
                secondary_amp = 0.1 if style == 5 else 0.035 if style == 7 else 0.04
                secondary_freq = 1.12 if style == 5 else 0.78 if style == 7 else 0.26 if style == 6 else 0.31
                return dict(x=x, center=amp * math.sin(a) + secondary_amp * math.sin(b) + center_offset, center_d=amp * freq * math.cos(a) + secondary_amp * secondary_freq * math.cos(b), width=width + width_amp * math.sin(width_phase), width_d=width_amp * 0.54 * math.cos(width_phase), ct=math.cos(twist), st=math.sin(twist), twist_d=twist_amp * twist_freq * math.cos(tw), z=z, z_d=zd, fold=fold_amp * math.sin(fold_phase), fold_d=fold_amp * 0.82 * math.cos(fold_phase))
            else:
                phase = t * (0.16 if style == 1 else 0.19 if style == 2 else 0.13) + r * (1.2 if style == 2 else 0.7)
                amp = 0.12 if style == 1 else 0.32 if style == 2 else 0.2
                freq = 0.6 if style == 1 else 0.75 if style == 2 else 0.48
                a, b, tw = (x * freq + phase, x * 0.34 - phase * 0.5, x * 0.52 - phase * 0.36 + r * 0.4)
                ta = 0.08 if style == 1 else 0.38 if style == 2 else 0.78
                twist = ta * math.sin(tw) + 0.15
                width = 0.72 if style == 1 else 0.28 if style == 2 else 0.6
                wave = 0.07 if style == 2 else 0.12
                z = x * 0.4 - phase * 0.5
                return dict(x=x, center=amp * math.sin(a) + 0.08 * math.sin(b) + ((r - 1) * 0.28 if style == 2 else 0), center_d=amp * freq * math.cos(a) + 0.0272 * math.cos(b), width=width + wave * math.sin(x * 0.45 - phase), width_d=wave * 0.45 * math.cos(x * 0.45 - phase), ct=math.cos(twist), st=math.sin(twist), twist_d=ta * 0.52 * math.cos(tw), z=r * 0.2 + 0.28 * math.cos(z), z_d=-0.112 * math.sin(z), fold=0 if style == 1 else 0.08 * math.sin(x * 0.63 - phase), fold_d=0 if style == 1 else 0.0504 * math.cos(x * 0.63 - phase))
def band_shape(u, spread):
    e = max(0.0, 1 - u * u)
    h = (u - 0.2) * 12
    return (e * e, math.exp(-h * h), math.exp(-u * u / (0.08 + 0.2 * spread)))
def vertex(c, u, tint, intensity, light, glow, spread, glass=False):
    """Position (screen 960x544 space) and RGBA for a point on the sheet, ported from wave_vertex_band."""
    width, width_d = (c['width'] * spread, c['width_d'] * spread)
    fold, fold_d = (c['fold'] * spread, c['fold_d'] * spread)
    y = c['center'] + u * width * c['ct'] + u * u * fold
    z = c['z'] + u * width * c['st']
    ay = c['center_d'] + u * (width_d * c['ct'] - width * c['st'] * c['twist_d']) + u * u * fold_d
    az = c['z_d'] + u * (width_d * c['st'] + width * c['ct'] * c['twist_d'])
    by, bz = (width * c['ct'] + 2 * u * fold, width * c['st'])
    nx, ny, nz = (ay * bz - az * by, -bz, by)
    ln = math.sqrt(nx * nx + ny * ny + nz * nz) or 1.0
    diffuse = min(1.0, abs((nx * 0.22 + ny * 0.66 + nz * 0.72) / ln))
    f = 1 - abs(nz / ln)
    fresnel = f * f
    d2 = diffuse * diffuse
    spec = (d2 * d2) ** 3
    edge, highlight, glow_shape = band_shape(u, spread)
    projection = 2.7 / (2.7 + z)
    alpha = edge * (0.06 + 0.17 * diffuse + 0.22 * highlight + 0.08 * fresnel) * intensity
    shine = (0.22 + 0.52 * diffuse) * light + (0.7 * spec + 0.55 * highlight) * glow
    alpha *= 0.5 + 0.5 * light
    alpha += edge * intensity * glow * 0.08 * glow_shape
    if glass:
        top, bottom = ((u - 0.855) / 0.01, (u + 0.875) / 0.012)
        rim = 0.7 * math.exp(-top * top) + 0.315 * math.exp(-bottom * bottom)
        shine += rim * 1.4 * glow
        alpha += rim * 0.25 * intensity
    red = min(255, tint[0] * shine + 35 * spec)
    green = min(255, tint[1] * shine + 40 * spec)
    blue = min(255, tint[2] * shine + 45 * spec)
    return ((480 + c['x'] * 250 * projection, 380 - y * 240 * projection), (int(red), int(green), int(blue), int(min(230, alpha * 255))))
def gradient_background(size, top, bottom, angle, shine=1.0):
    w, h = size
    img = Image.new('RGB', (w, h))
    px = img.load()
    a = math.radians(angle)
    dx, dy = (math.cos(a), math.sin(a))
    rng = abs(dx) * w / 2 + abs(dy) * h / 2
    for yy in range(h):
        for xx in range(0, w, 2):
            p = clamp(0.5 + ((xx - w / 2) * dx + (yy - h / 2) * dy) / max(1, 2 * rng), 0, 1)
            col = tuple((int(clamp((top[i] + (bottom[i] - top[i]) * p) * shine, 0, 255)) for i in range(3)))
            px[xx, yy] = col
            if xx + 1 < w:
                px[xx + 1, yy] = col
    return img
def draw_strips(d, grid, sx, sy, y0, quads=False):
    """Draw a vertex grid[i][j] = ((x, y), (r, g, b, a)) in the app\'s strip order: band by band, column by\n    column. Each cell is either the strip\'s two triangles or (quads=True) one quad, filled with the mean of\n    its vertex colours; quads avoid a diagonal facet pattern on broad, softly lit sheets."""
    cols, bands = (len(grid) - 1, len(grid[0]) - 1)
    for j in range(bands):
        for i in range(cols):
            (p0, c0), (p1, c1), (p2, c2), (p3, c3) = (grid[i][j], grid[i][j + 1], grid[i + 1][j], grid[i + 1][j + 1])
            if quads:
                a = (c0[3] + c1[3] + c2[3] + c3[3]) // 4
                if a >= 2:
                    d.polygon([(p[0] * sx, (p[1] - y0) * sy) for p in [p0, p1, p3, p2]], fill=tuple(((c0[k] + c1[k] + c2[k] + c3[k]) // 4 for k in range(3))) + (a,))
                continue
            else:
                for (pa, ca), (pb, cb), (pc, cc) in [((p0, c0), (p1, c1), (p2, c2)), ((p1, c1), (p2, c2), (p3, c3))]:
                    a = (ca[3] + cb[3] + cc[3]) // 3
                    if a < 2:
                        continue
                    else:
                        d.polygon([(pa[0] * sx, (pa[1] - y0) * sy), (pb[0] * sx, (pb[1] - y0) * sy), (pc[0] * sx, (pc[1] - y0) * sy)], fill=((ca[0] + cb[0] + cc[0]) // 3, (ca[1] + cb[1] + cc[1]) // 3, (ca[2] + cb[2] + cc[2]) // 3, a))
def draw_sheets(base, size, columns_fn, sheets, tint, intensity, light, glow, spread, crop, quality=1, sweep_fn=None, supersample=2):
    """draw_waves_morph for designs 0-7 through psp_wave: 48/72/96 columns over x in [-3.5, 3.5], the app\'s\n    8/12/20 band positions, wave_vertex_band lighting, sheets back to front as Gouraud-shaded triangle strips\n    with ordinary alpha blending and no blur, the travelling sweep scaling light and glow per column. Drawn\n    at `supersample` times the size and averaged down, which stands in for the Vita\'s edge smoothing."""
    w, h = size
    ss = max(1, int(supersample))
    W, H = (w * ss, h * ss)
    sx, sy = (W / 960.0, H / crop[1])
    columns, us = psp_wave.mesh(quality)
    big = base.convert('RGB')
    if ss > 1:
        big = big.resize((W, H), Image.BILINEAR)
    image = np.asarray(big, dtype=np.float32).copy()
    for r in range(sheets - 1, (-1), (-1)):
        cols = [columns_fn((-3.5) + 7.0 * i / columns, r) for i in range(columns + 1)]
        sweep = np.array([sweep_fn(480 + c['x'] * 250 * 2.7 / (2.7 + c['z'])) for c in cols]) if sweep_fn else np.ones(columns + 1)
        psp_wave.draw_sheet(image, cols, us, tint, intensity, light * sweep, glow * sweep, spread, sx, sy, crop[0])
    out = Image.fromarray(np.clip(image + 0.5, 0, 255).astype(np.uint8), 'RGB')
    if ss > 1:
        return out.resize((w, h), Image.BOX)
    else:
        return out
def draw_glass(base, size, t, tint, alpha, quality, light, glow, spread, crop, sweep_fn=None):
    """PS3 Glass Wave through the port of glass_tide.h; returns the new base image."""
    import numpy as np
    import glass_tide
    w, h = size
    xs, ys, rgba = glass_tide.glass_tide(t, tint, alpha, quality, light, glow, spread, sweep_fn)
    image = np.asarray(base, dtype=np.float32).copy()
    glass_tide.render_spans(image, xs, ys, rgba, w / 960.0, h / crop[1], crop[0])
    return Image.fromarray(np.clip(image + 0.5, 0, 255).astype(np.uint8), 'RGB')
def effect_hash(n):
    n &= 4294967295
    n ^= n >> 16
    n = n * 2146121005 & 4294967295
    n ^= n >> 15
    n = n * 2221713035 & 4294967295
    n ^= n >> 16
    return (n & 65535) / 65535.0
def particle_pose(i, seconds, reduced):
    """effects.h particle_pose: drifting up the screen with a sine envelope."""
    phase, depth = (effect_hash(i * 7 + 19), effect_hash(i * 13 + 5))
    period = 18 + depth * 24
    p = math.fmod(phase + (0 if reduced else seconds / period), 1)
    envelope = math.sin(math.pi * p) ** 2
    x = effect_hash(i * 17 + 101) * 1080 - 60 + (0 if reduced else 34 * p + 8 * math.sin(seconds * 0.15 + i))
    return (x, 610 - p * 700, 1.0 + depth * 1.5, envelope * (0.07 + 0.17 * depth))
def ambient_columns(kind, time, spread):
    """Liquid ribbons (kind 1) and aurora veil (kind 2) from background_scene.h."""
    def fn(x, layer):
        phase = time * 0.18 + layer * 1.8
        a, za = (x * 0.7 + phase, x * 0.5 - phase * 0.6)
        center = math.sin(a) * (0.4 if kind == 1 else 0.12)
        center_d = math.cos(a) * (0.28 if kind == 1 else 0.084)
        z0 = 0.28 + layer * 0.32 + 0.34 * math.cos(za)
        twist_a = x * 0.6 - phase
        twist = 0.85 * math.sin(twist_a)
        width = 0.15 + 0.035 * math.sin(x + phase) if kind == 1 else 0.83
        wd = 0.035 * math.cos(x + phase) if kind == 1 else 0
        fa = x * 1.1 - phase
        return dict(x=x, center=center, center_d=center_d, width=width * spread, width_d=wd * spread, ct=math.cos(twist), st=math.sin(twist), twist_d=0.51 * math.cos(twist_a), z=z0, z_d=(-0.17) * math.sin(za), fold=0.06 * math.sin(fa), fold_d=0.066 * math.cos(fa))
    return fn
def ps2_points(seconds, reduced):
    pts = []
    phase = 0 if reduced else math.fmod(seconds, 24.0) * TAU / 24.0
    for index in range(7):
        seed = index * TAU / 7
        a = seed + 2 * phase + 0.38 * math.sin(2 * seed - phase) + 0.18 * math.sin(seed + 3 * phase)
        tilt, yaw = (0.35 + 1.02 * math.sin(phase), 0.45 * math.cos(phase))
        radius = 1 + 0.065 * math.sin(seed - phase)
        cx, cy = (math.cos(a) * radius, math.sin(a) * radius)
        z = cy * math.sin(tilt)
        x = cx * math.cos(yaw) + z * math.sin(yaw)
        depth = z * math.cos(yaw) - cx * math.sin(yaw)
        persp = 4.5 / (4.5 + depth)
        pts.append((670 + 103 * x * persp, 365 + 85 * cy * math.cos(tilt) * persp, (6.0 + 0.55 * depth) * persp, 0.79 + 0.15 * (depth + 1) * 0.5))
    return pts
class Preview:
    """Renders frames for a fixed output size; call frame(values, fields, theme, t)."""
    def __init__(self, size=(720, 408), scale=1, crop=(0, 544)):
        """size: output pixels; scale: internal downscale (1 = native); crop: (first screen row, rows) of the 960x544 frame."""
        self.size = size
        self.inner = (int(size[0] / scale), int(size[1] / scale))
        self.scale = scale
        self.crop = crop
        self.rng = random.Random(7)
        self.particles = [(self.rng.random(), self.rng.random(), 0.5 + self.rng.random()) for _ in range(64)]
        self._bg_cache = None
    def background(self, c, shine):
        # ***<module>.Preview.background: Failure: Different control flow
        key = (tuple(c['top']), tuple(c['bottom']), round(c['angle'], 1), round(shine, 2), self.inner)
        if not self._bg_cache or self._bg_cache[0] != key:
            self._bg_cache = (key, gradient_background(self.inner, c['top'], c['bottom'], c['angle'], shine))
        return self._bg_cache[1].copy()
    def frame(self, values, fields, theme, t):
        """One frame of the steady XMB background at real time t (seconds)."""
        c = resolve(values, fields, theme)
        reduced = c['reduced']
        tt = 0.0 if reduced else t * max(0.0, c['speed'])
        kind, tint = (c['kind'], c['tint'])
        phase = t * TAU / (c['breath_ms'] / 1000.0)
        pulse = 1.0
        if c['breath'] and (kind == 5 or c['breath_style'] != 1) and (not reduced):
                    pulse = 1 - c['breath_depth'] * (0.5 - 0.5 * math.cos(phase))
        sweep_depth = c['breath_depth'] if kind != 5 and c['breath'] and c['breath_style'] and (not reduced) else 0.0
        sweep_width = c['pan_width']
        def sweep(x):
            return 1 - sweep_depth * (0.5 - 0.5 * math.cos(phase - TAU * (x / 960.0) / max(0.25, sweep_width)))
        sweep_fn = sweep if sweep_depth > 0 else None
        light, glow = (c['light'] * pulse, c['glow'] * pulse)
        alpha, quality, crop = (c['alpha'], max(0, min(2, c['quality'])), self.crop)
        base = self.background(c, 1.0)
        d = ImageDraw.Draw(base, 'RGBA')
        if kind == 0:
            if c['style'] == 8:
                base = draw_glass(base, self.inner, tt, tint, alpha, quality, light, glow, c['spread'], crop, sweep_fn)
                d = ImageDraw.Draw(base, 'RGBA')
            else:
                sheets = 2 if c['style'] in [1, 3, 5, 7] else 3
                base = draw_sheets(base, self.inner, lambda x, r: wave_column_design(x, tt, r, c['style']), sheets, tint, alpha, light, glow, c['spread'], crop, quality, sweep_fn)
            d = ImageDraw.Draw(base, 'RGBA')
        else:
            if kind in (1, 2):
                base = draw_sheets(base, self.inner, ambient_columns(kind, tt, c['spread']), 3 if kind == 1 else 2, tint, alpha, light, glow, 1.0, crop, 0, sweep_fn)
                d = ImageDraw.Draw(base, 'RGBA')
            else:
                if kind == 3:
                    for r in range(3):
                        hue = [clamp(tint[(k + r) % 3] * 0.7 + tint[k] * 0.3, 0, 255) for k in range(3)]
                        base = draw_sheets(base, self.inner, lambda x, rr, r=r: wave_column_design(x, tt, r, 2), 1, hue, 0.9 * alpha, light, glow, c['spread'], crop, 0, sweep_fn)
                    d = ImageDraw.Draw(base, 'RGBA')
                else:
                    layer = Image.new('RGBA', self.inner, (0, 0, 0, 0))
                    ld = ImageDraw.Draw(layer, 'RGBA')
                    w, h = self.inner
                    sx, sy = (w / 960.0, h / crop[1])
                    if kind == 4:
                        for i, (px, py, s) in enumerate(self.particles[:9]):
                            x = (px + 0.05 * math.sin(tt * 0.3 + i)) % 1.0 * w
                            y = (py + 0.04 * math.cos(tt * 0.22 + i * 1.7)) % 1.0 * h
                            rad = (18 + 14 * s) * (w / 380)
                            for k in range(4, 0, (-1)):
                                rr = rad * k / 4
                                ld.ellipse([x - rr, y - rr, x + rr, y + rr], fill=tuple((int(v * (0.6 + 0.4 * light)) for v in tint)) + (int(26 * glow + 8),))
                    else:
                        ld.rectangle([0, 0, w, h], fill=(0, 0, 0, 255))
                        pts = ps2_points(t, reduced)
                        for i in range(7):
                            a, b = (pts[i], pts[(i + 1) % 7])
                            ld.line([(a[0] * sx, (a[1] - crop[0]) * sy), (b[0] * sx, (b[1] - crop[0]) * sy)], fill=(81, 147, 255, int(60 * glow + 20)), width=max(2, int(6 * sx)))
                        for x, y, size, bright in pts:
                            r = size * sx * 1.6
                            cx, cy = (x * sx, (y - crop[0]) * sy)
                            ld.ellipse([cx - r * 2, cy - r * 2, cx + r * 2, cy + r * 2], fill=(120, 170, 255, int(50 * bright)))
                            ld.ellipse([cx - r, cy - r, cx + r, cy + r], fill=(235, 242, 255, int(230 * bright)))
                    base = base.convert('RGBA')
                    base.alpha_composite(layer.filter(ImageFilter.GaussianBlur(1.0)) if kind == 4 else layer)
                    base = base.convert('RGB')
                    d = ImageDraw.Draw(base, 'RGBA')
        if c['particles']:
            w, h = self.inner
            sx, sy = (w / 960.0, h / crop[1])
            size_k, glow_k = (c['particle_size'] / 100.0, c['particle_glow'] / 65.0)
            for i in range(max(0, c['particle_count'])):
                x, y, size, a = particle_pose(i, t, reduced)
                cx, cy = (x * sx, (y - crop[0]) * sy)
                halo = size * 8 * size_k * sx * 0.5
                ha = a * 0.35 * glow_k
                for k in [1.0, 0.6, 0.3]:
                    rr = halo * k
                    d.ellipse([cx - rr, cy - rr, cx + rr, cy + rr], fill=(255, 255, 255, int(255 * ha * (1.2 - k) * 0.8)))
                core = max(0.6, size * 0.5 * size_k * sx)
                d.ellipse([cx - core, cy - core, cx + core, cy + core], fill=(255, 255, 255, int(255 * min(1.0, a))))
        out = base if self.inner == self.size else base.resize(self.size, Image.LANCZOS)
        return out.convert('RGB')
