"""Image-rendered chrome in the idiom of the app\'s own LiveArea label: the\nheader band built from crops of the pearl label (LUMA wordmark, XMB dot cross,\nregulatory spec block, barcode) or of the black splash field (white wordmark,\nfaint icon grid, PS VITA mark); glossy or label-black pill buttons with\nhighlight, pressed and disabled states; LED lamps; a barcode strip for the\nfooter. Rendered with Pillow so gradients, glows and bevels are real, shown\nthrough Tk PhotoImages. The bundled display face is registered for this process\nfrom a neutrally named asset file."""
from __future__ import annotations
import ctypes
import math
import os
import sys
from pathlib import Path
import tkinter as tk
from PIL import Image, ImageChops, ImageDraw, ImageFilter, ImageFont, ImageTk
import vaio_style as vs
HERE = Path(getattr(sys, '_MEIPASS', Path(__file__).resolve().parent))
ASSETS = HERE / 'assets'
RODIN = ASSETS / 'ui-0a41.dat'
RODIN_FAMILY = 'SCE-PS3 Rodin LATIN'
LABEL = 'ui-1b52.dat'
SPLASH = 'ui-2c63.dat'
_registered = {'done': False, 'ok': False}
_images = {}
def register_fonts():
    if _registered['done']:
        return _registered['ok']
    _registered['done'] = True
    if os.name == 'nt' and RODIN.is_file():
        try:
            _registered['ok'] = ctypes.windll.gdi32.AddFontResourceExW(str(RODIN), 16, 0) > 0
        except Exception:
            _registered['ok'] = False
    return _registered['ok']
def display_family():
    return RODIN_FAMILY if register_fonts() else None
def pil_font(size, light=True):
    candidates = ([str(RODIN)] if RODIN.is_file() else []) + (['segoeuil.ttf'] if light else ['segoeui.ttf']) + ['segoeui.ttf', 'arial.ttf']
    if sys.platform == 'darwin':
        candidates += ['/System/Library/Fonts/Helvetica.ttc', '/System/Library/Fonts/Supplemental/Arial.ttf']
    if sys.platform.startswith('linux'):
        candidates += ['/usr/share/fonts/truetype/dejavu/DejaVuSans.ttf', '/usr/share/fonts/TTF/DejaVuSans.ttf', '/usr/share/fonts/truetype/liberation/LiberationSans-Regular.ttf', '/usr/share/fonts/truetype/noto/NotoSans-Regular.ttf']
    for candidate in candidates:
        try:
            return ImageFont.truetype(candidate, size)
        except OSError:
            pass
    return ImageFont.load_default()
def rgb(h):
    h = h.lstrip('#')
    return tuple((int(h[i:i + 2], 16) for i in [0, 2, 4]))
def asset(name):
    if name not in _images:
        path = ASSETS / name
        _images[name] = Image.open(path).convert('RGBA') if path.is_file() else None
    return _images[name]
def crop_scaled(img, box, height, key=None):
    """Crop and scale a label element. key=\'light\' makes the cream paper transparent\n    (black artwork stays); key=\'dark\' makes the black field transparent (white artwork stays)."""
    part = img.crop(box)
    if key:
        px = part.load()
        for y in range(part.height):
            for x in range(part.width):
                r, g, b, a = px[x, y]
                lum = (r * 299 + g * 587 + b * 114) // 1000
                if key == 'light':
                    alpha = max(0, min(255, int((235 - lum) * 255 / 120)))
                else:
                    alpha = max(0, min(255, int((lum - 20) * 255 / 120)))
                px[x, y] = (r, g, b, min(a, alpha))
    w = max(1, int(part.width * height / part.height))
    return part.resize((w, height), Image.LANCZOS)
def vgradient(size, stops):
    w, h = size
    img = Image.new('RGB', (w, h))
    d = ImageDraw.Draw(img)
    for y in range(h):
        d.line([(0, y), (w, y)], fill=rgb(vs.gradient_color(stops, y / max(1, h - 1))))
    return img
def gradient_rule(d, width, y0, y1, stops):
    for x in range(width):
        d.line([(x, y0), (x, y1)], fill=rgb(vs.gradient_color(stops, x / max(1, width - 1))) + (255,))
def logo(height, colour=None):
    """The app\'s own LUMA wordmark and XMB dot cross, cropped from the label art and keyed from its paper.\n    colour (r, g, b) recolours the artwork for dark fields; None keeps the label\'s black."""
    label = asset(LABEL)
    if label is None:
        return (None, None)
    else:
        mark = crop_scaled(label, (26, 200, 352, 278), int(height * 0.46), key='light')
        cross = crop_scaled(label, (246, 282, 356, 336), int(height * 0.3), key='light')
        if colour:
            mark = Image.merge('RGBA', [Image.new('L', mark.size, c) for c in colour] + [mark.getchannel('A')])
            cross = Image.merge('RGBA', [Image.new('L', cross.size, c) for c in colour] + [cross.getchannel('A')])
        return (mark, cross)
def render_header(width, height, mode, subtitle='COMPANION', right='for PlayStation®Vita'):
    """Header band: the same LUMA wordmark and XMB cross on every finish, over the finish\'s own field."""
    P = vs.PALETTES[mode]
    splash = asset(SPLASH)
    img = vgradient((width, height), P['header']).convert('RGBA')
    d = ImageDraw.Draw(img, 'RGBA')
    if mode == 'pearl':
        for y in range(0, height, 3):
            d.line([(0, y), (width, y)], fill=(255, 255, 255, 26))
    else:
        if mode == 'graphite':
            if splash is not None:
                grid = splash.crop((520, 0, 960, 544)).resize((int(440 * height / 544 * 1.9), int(height * 1.9)), Image.LANCZOS)
                grid = grid.crop((0, int(grid.height * 0.18), grid.width, int(grid.height * 0.18) + height))
                faded = grid.copy()
                alpha = faded.getchannel('A').point(lambda a: int(a * 0.55))
                feather = Image.new('L', faded.size, 0)
                fd = ImageDraw.Draw(feather)
                for x in range(faded.width):
                    t = min(x, faded.width - 1 - x) / max(1, faded.width * 0.35)
                    fd.line([(x, 0), (x, faded.height)], fill=int(255 * min(1.0, t)))
                faded.putalpha(ImageChops.multiply(alpha, feather))
                img.alpha_composite(faded, (width - grid.width - int(height * 4.6), 0))
                vita = crop_scaled(splash, (786, 486, 930, 522), int(height * 0.2), key='dark')
                img.alpha_composite(vita, (width - 28 - vita.width, int(height * 0.62)))
            d.line([(0, 0), (width, 0)], fill=rgb(P['header_highlight']) + (255,))
        else:
            for y in range(0, height, 2):
                d.line([(0, y), (width, y)], fill=rgb(P['header_highlight']) + (22,))
            d.line([(0, 0), (width, 0)], fill=rgb(P['header_highlight']) + (255,))
    mark, cross = logo(height, rgb(P['heading']) if mode == 'graphite' else None)
    x = 24
    if mark is not None:
        img.alpha_composite(mark, (x, int(height * 0.16)))
        img.alpha_composite(cross, (x + mark.width + 14, int(height * 0.3)))
    sub_font = pil_font(int(height * 0.11), light=False)
    d.text((28, int(height * 0.66)), '  '.join(subtitle), font=sub_font, fill=rgb(P['heading']) + (255,))
    rf = pil_font(int(height * 0.1), light=False)
    d.text((28 + d.textlength('  '.join(subtitle), font=sub_font) + 26, int(height * 0.67)), right, font=rf, fill=rgb(P['muted']) + (255,))
    if mode == 'pearl':
        d.line([(0, height - 7), (width, height - 7)], fill=rgb(P['heading']) + (255,), width=1)
        gradient_rule(d, width, height - 5, height, P['gradient'])
        return img
    else:
        gradient_rule(d, width, height - 4, height, P['gradient'])
        return img
class Header(tk.Frame):
    def __init__(self, master, mode, height=64):
        height = vs.px(height)
        super().__init__(master, bd=0, highlightthickness=0, bg=vs.PALETTES[mode]['bg'], height=height)
        self.pack_propagate(False)
        self.mode, self.band_height, self._photo, self._job = (mode, height, None, None)
        self.image = tk.Label(self, bd=0, highlightthickness=0, bg=vs.PALETTES[mode]['bg'])
        self.image.place(x=0, y=0, relwidth=1, relheight=1)
        self.bind('<Configure>', self._schedule)
    def _schedule(self, e=None):
        if self._job:
            self.after_cancel(self._job)
        self._job = self.after(60, self.redraw)
    def redraw(self, mode=None):
        self._job = None
        if mode:
            self.mode = mode
        w = max(self.winfo_width(), 400)
        self._photo = ImageTk.PhotoImage(render_header(w, self.band_height, self.mode))
        self.image.configure(image=self._photo, bg=vs.PALETTES[self.mode]['bg'])
        self.configure(bg=vs.PALETTES[self.mode]['bg'])
        self.image.lower()
def chiclet(size, mode, kind='secondary', state='normal'):
    """Sony-era chiclet button face: shallow rounded rectangle, metallic vertical gradient,\n    hairline dark outline, 1px inner top highlight and bottom shade. Primary faces use the\n    finish\'s accent gradient. Rendered at 2x and downsampled for clean edges."""
    P = vs.PALETTES[mode]
    w, h = size
    stops = list(P['accent'] if kind == 'primary' else P['button'])
    edge = vs._hex([max(0, c - 70) for c in rgb(stops[1])]) if kind == 'primary' else P['line']
    if state == 'hover':
        stops = [vs._hex([min(255, c + 14) for c in rgb(s)]) for s in stops]
    if state == 'pressed':
        stops = list(reversed(stops))
    if state == 'disabled':
        stops = [P['panel'], P['panel'], P['bevel_dark']]
        edge = P['line']
    S = 2
    W, H = (w * S, h * S)
    r = 5 * S
    img = Image.new('RGBA', (W, H), (0, 0, 0, 0))
    grad = vgradient((W, H), stops).convert('RGBA')
    mask = Image.new('L', (W, H), 0)
    ImageDraw.Draw(mask).rounded_rectangle([0, 0, W - 1, H - 1], radius=r, fill=255)
    img.paste(grad, (0, 0), mask)
    d = ImageDraw.Draw(img, 'RGBA')
    d.rounded_rectangle([0, 0, W - 1, H - 1], radius=r, outline=rgb(edge) + (255,), width=S)
    if state != 'disabled':
        hl = (255, 255, 255, 150 if kind == 'primary' else 190) if state != 'pressed' else (0, 0, 0, 60)
        d.rounded_rectangle([S, S, W - 1 - S, H - 1 - S], radius=r - S, outline=hl, width=S)
        d.line([(r, S * 2), (W - r, S * 2)], fill=(255, 255, 255, 110 if kind == 'primary' else 160), width=S)
        d.line([(r, H - 1 - S * 2), (W - r, H - 1 - S * 2)], fill=(0, 0, 0, 90), width=S)
    return img.resize((w, h), Image.LANCZOS)
_button_images = {}
def install_buttons(root, mode):
    """Give every ttk button the chiclet face via 9-slice image elements (one element set per finish)."""
    s = vs.ttk.Style(root)
    faces = (('std', 'secondary', (40, 26), 7, ('TButton',)), ('std', 'primary', (40, 26), 7, ('Primary.TButton', 'Big.TButton')), ('small', 'secondary', (22, 20), 5, ('Mini.TButton', 'Toggle.TButton')), ('small', 'primary', (22, 20), 5, ('ToggleOn.TButton',)))
    for size_name, kind, size, border, styles in faces:
        name = f'Chiclet.{mode}.{kind}.{size_name}'
        if name not in _button_images:
            imgs = {st: ImageTk.PhotoImage(chiclet((vs.px(size[0]), vs.px(size[1])), mode, kind, st)) for st in ['normal', 'hover', 'pressed', 'disabled']}
            _button_images[name] = imgs
            s.element_create(name, 'image', imgs['normal'], ('disabled', imgs['disabled']), ('pressed', imgs['pressed']), ('active', imgs['hover']), border=vs.px(border), sticky='nsew', padding=(vs.px(3), vs.px(1)))
        for style in styles:
            s.layout(style, [(name, {'sticky': 'nswe', 'children': [('Button.padding', {'sticky': 'nswe', 'children': [('Button.label', {'sticky': 'nswe'})]})]})])
    for style in ['Mini.TButton', 'Toggle.TButton', 'ToggleOn.TButton', 'Link.TButton', 'PanelLink.TButton']:
        s.configure(style, width=0)
    for style in ['TButton', 'Primary.TButton', 'Big.TButton']:
        s.configure(style, width=(-8))
    for style in ['Link.TButton', 'PanelLink.TButton']:
        s.layout(style, [('Button.padding', {'sticky': 'nswe', 'children': [('Button.label', {'sticky': 'nswe'})]})])
def pill(size, mode, kind='primary', state='normal'):
    """Pill with top highlight, deeper lower half, 1px edge and a bevel; pearl primaries are label-black."""
    P = vs.PALETTES[mode]
    w, h = size
    radius = h // 2
    if kind == 'primary':
        base = P['primary_hover'] if state == 'hover' else P['primary']
        top, bottom = (vs._hex([min(255, c + (90 if mode == 'pearl' else 70)) for c in rgb(base)]), vs._hex([max(0, c - 40) for c in rgb(base)]))
        edge = vs._hex([max(0, c - 60) for c in rgb(base)])
    else:
        base = P['panel2'] if state != 'hover' else P['bg_light']
        top, bottom = (vs._hex([min(255, c + 24) for c in rgb(base)]), vs._hex([max(0, c - 18) for c in rgb(base)]))
        edge = P['line']
    if state == 'disabled':
        base, top, bottom, edge = (P['bg_dark'], P['bg_dark'], P['bg_dark'], P['line'])
    if state == 'pressed':
        top, bottom = (bottom, top)
    S = 2
    img = Image.new('RGBA', (w * S, h * S), (0, 0, 0, 0))
    grad = vgradient((w * S, h * S), (top, base, bottom)).convert('RGBA')
    mask = Image.new('L', (w * S, h * S), 0)
    ImageDraw.Draw(mask).rounded_rectangle([0, 0, w * S - 1, h * S - 1], radius=radius * S, fill=255)
    img.paste(grad, (0, 0), mask)
    d = ImageDraw.Draw(img, 'RGBA')
    d.rounded_rectangle([0, 0, w * S - 1, h * S - 1], radius=radius * S, outline=rgb(edge) + (255,), width=S)
    hl = Image.new('RGBA', (w * S, h * S), (0, 0, 0, 0))
    hd = ImageDraw.Draw(hl, 'RGBA')
    hd.rounded_rectangle([3 * S, 2 * S, w * S - 4 * S, h * S // 2], radius=radius * S, fill=(255, 255, 255, 80 if kind == 'primary' else 55))
    hl = hl.filter(ImageFilter.GaussianBlur(radius=1.2 * S))
    img.alpha_composite(hl)
    if state != 'disabled':
        d.arc([S, S, w * S - 2 * S, h * S - 2 * S], 180, 360, fill=(255, 255, 255, 110), width=S)
        d.arc([S, S, w * S - 2 * S, h * S - 2 * S], 0, 180, fill=(0, 0, 0, 90), width=S)
    return img.resize((w, h), Image.LANCZOS)
class GlossButton(vs.ttk.Button):
    """A chiclet button (ttk, image-element face). size \'big\' uses the larger primary face."""
    def __init__(self, master, text, command=None, kind='primary', size='big', mode='pearl', width=None):
        style = 'Big.TButton' if kind == 'primary' and size == 'big' else 'Primary.TButton' if kind == 'primary' else 'TButton'
        super().__init__(master, text=text, command=command, style=style)
        self.state_name = 'normal'
    def configure_state(self, state):
        self.state_name = 'disabled' if state == 'disabled' else 'normal'
        self.state(['disabled'] if state == 'disabled' else ['!disabled'])
    def set_text(self, text):
        self.configure(text=text)
    def retheme(self, mode, bg=None):
        return
class Led(tk.Canvas):
    COLORS = {'off': (96, 100, 108), 'busy': (255, 176, 48), 'ok': (72, 210, 150), 'error': (235, 80, 80)}
    def __init__(self, master, mode, size=13, bg_key='panel2'):
        size = vs.px(size)
        super().__init__(master, width=size, height=size, highlightthickness=0, bd=0, bg=vs.PALETTES[mode][bg_key])
        self.size, self.mode, self.state_name, self._photo, self.bg_key = (size, mode, 'off', None, bg_key)
        self._job, self._phase = (None, 0)
        self.set('off')
    _faces: dict = {}
    def _draw(self, c, lit):
        key = (self.size, tuple(c), bool(lit))
        photo = Led._faces.get(key)
        if photo is None:
            s = self.size * 3
            img = Image.new('RGBA', (s, s), (0, 0, 0, 0))
            d = ImageDraw.Draw(img, 'RGBA')
            if lit:
                d.ellipse([2, 2, s - 3, s - 3], fill=c + (110,))
                img = img.filter(ImageFilter.GaussianBlur(radius=4))
                d = ImageDraw.Draw(img, 'RGBA')
            r = s * 0.3
            cx = cy = s / 2
            d.ellipse([cx - r, cy - r, cx + r, cy + r], fill=c + (255,), outline=(0, 0, 0, 140), width=2)
            d.ellipse([cx - r * 0.55, cy - r * 0.8, cx + r * 0.2, cy - r * 0.2], fill=(255, 255, 255, 160))
            photo = Led._faces[key] = ImageTk.PhotoImage(img.resize((self.size, self.size), Image.LANCZOS))
        self._photo = photo
        self.delete('all')
        self.configure(bg=vs.PALETTES[self.mode][self.bg_key])
        self.create_image(0, 0, image=self._photo, anchor='nw')
    def set(self, state):
        """off / ok / error are steady; busy blinks like an access lamp until another state is set."""
        self.state_name = state
        if self._job:
            self.after_cancel(self._job)
            self._job = None
        c = self.COLORS.get(state, self.COLORS['off'])
        self._draw(c, state != 'off')
        if state == 'busy':
            self._phase = 1
            self._job = self.after(260, self._blink)
    def _blink(self):
        self._phase ^= 1
        c = self.COLORS['busy']
        self._draw(c if self._phase else tuple((int(v * 0.45) for v in c)), bool(self._phase))
        self._job = self.after(260 if self._phase else 180, self._blink)
    def retheme(self, mode):
        self.mode = mode
        self.set(self.state_name)
def render_barcode(width, height, mode, code='LUMA / COMPANION / 000002'):
    """Footer barcode strip in the label\'s manner: deterministic bars plus the code line."""
    P = vs.PALETTES[mode]
    img = Image.new('RGBA', (width, height), (0, 0, 0, 0))
    d = ImageDraw.Draw(img, 'RGBA')
    ink = rgb(P['status_text']) + (255,)
    f = pil_font(max(7, int(height * 0.4)), light=False)
    text_w = int(d.textlength(code, font=f))
    seed = 23063
    x = 0
    bars_h = int(height * 0.7)
    while x < width - text_w - 10:
        seed = seed * 1103515245 + 12345 & 2147483647
        bar = 1 + (seed >> 16) % 3
        gap = 1 + (seed >> 8) % 3
        d.rectangle([x, 0, x + bar - 1, bars_h], fill=ink)
        x += bar + gap
    d.text((width - text_w, 0), code, font=f, fill=rgb(P['muted']) + (255,))
    return img
class Barcode(tk.Label):
    def __init__(self, master, mode, width=220, height=16):
        super().__init__(master, bd=0, highlightthickness=0, bg=vs.PALETTES[mode]['status'])
        self.mode, self.w, self.h, self._photo = (mode, vs.px(width), vs.px(height), None)
        self.redraw()
    def redraw(self, mode=None):
        if mode:
            self.mode = mode
        self._photo = ImageTk.PhotoImage(render_barcode(self.w, self.h, self.mode))
        self.configure(image=self._photo, bg=vs.PALETTES[self.mode]['status'])
