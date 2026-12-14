# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'vaio_style.py'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

global FAMILY
global P
global SCALE
global MODE
global _gdi_ready
# ***<module>: Failure: Compilation Error
"""Sony/VAIO visual language for the companion. A finish switches the whole\nframe: chassis, header band (built from the app\'s own banner art), tabs,\nstatus strip and the Windows title bar, plus the plates that sit on it:\n\"pearl\" (warm grey chassis, cream label plates), \"graphite\" (black label field,\ndark plates) and \"silver\" (aluminium chassis, brushed plates). Every finish\nkeeps the same depth: shadowed plates, inset lists and a bezelled preview.\nType is the bundled Rodin face when available. Only the wordmark, wave motif\nand thin rules carry the blue > violet > magenta gradient.\n\nSizes given to px() are logical (96 dpi) and scaled for the monitor; the app\nis DPI-aware so text and artwork stay sharp.\n\n`apply(root, mode)` configures the ttk styles and rebinds this module\'s colour\nglobals (PANEL, INK, ...) so widgets created afterwards pick up the current\nfinish; widgets that keep explicit colours are re-coloured by the app.\nButton faces are image elements installed by chrome.install_buttons()."""
import ctypes
import math
import os
import tkinter as tk
from tkinter import ttk
NAVY, BLUE, VIOLET, MAGENTA = ('#17246b', '#2d47b5', '#7a3cb1', '#c4359b')
GRADIENT = (NAVY, BLUE, VIOLET, MAGENTA)
GRADIENT_DARK = ('#4d6ae0', '#6f7df0', '#a65fe0', '#e05ab8')
GRADIENT_PEARL = ('#3a2f7a', '#5b4a9e', '#9a4fc0', '#d04aa8')
FINISHES = ('pearl', 'graphite', 'silver')
FINISH_LABELS = {'pearl': 'Pearl', 'graphite': 'Graphite', 'silver': 'Silver'}
PALETTES = {'pearl': {'panel': '#f4f1e8',
           'panel2': '#faf8f2',
           'field': '#fffdf7',
           'line': '#8f8a7c',
           'ink': '#17161a',
           'heading': '#101014',
           'muted': '#6b675f',
           'primary': '#17161a',
           'primary_hover': '#5b4a9e',
           'primary_text': '#f6f3ea',
           'select': '#e3dccf',
           'select_text': '#101014',
           'preview_bg': '#0a0a0c',
           'gradient': ('#3a2f7a', '#5b4a9e', '#9a4fc0', '#d04aa8'),
           'numeral': '#d6d0c0',
           'focus': '#5b4a9e',
           'bevel_light': '#ffffff',
           'bevel_dark': '#a39e90',
           'button': ('#fffdf7', '#f1ede2', '#d9d4c6'),
           'button_text': '#17161a',
           'accent': ('#4a4653', '#2a2830', '#121114'),
           'accent_text': '#f6f3ea'},
 'graphite': {'panel': '#1b1e24',
              'panel2': '#22262d',
              'field': '#15181d',
              'line': '#343a43',
              'ink': '#e3e6eb',
              'heading': '#f3f5f8',
              'muted': '#8f96a1',
              'primary': '#3a56c4',
              'primary_hover': '#5a78e6',
              'primary_text': '#ffffff',
              'select': '#2a3350',
              'select_text': '#e9edff',
              'preview_bg': '#05070a',
              'gradient': ('#4d6ae0', '#6f7df0', '#a65fe0', '#e05ab8'),
              'numeral': '#30353e',
              'focus': '#6f7df0',
              'bevel_light': '#30353e',
              'bevel_dark': '#0b0c0f',
              'button': ('#3a3f48', '#2a2e35', '#1b1e24'),
              'button_text': '#e3e6eb',
              'accent': ('#6f85ee', '#4a62cf', '#2b3f9c'),
              'accent_text': '#ffffff'},
 'silver': {'panel': '#e4e7eb',
            'panel2': '#eef1f4',
            'field': '#ffffff',
            'line': '#aab0ba',
            'ink': '#2a2e35',
            'heading': '#1c1f25',
            'muted': '#6f757e',
            'primary': '#17246b',
            'primary_hover': '#2d47b5',
            'primary_text': '#ffffff',
            'select': '#d9e0f5',
            'select_text': '#17246b',
            'preview_bg': '#090f12',
            'gradient': ('#17246b', '#2d47b5', '#7a3cb1', '#c4359b'),
            'numeral': '#cdd2d9',
            'focus': '#4a62c9',
            'bevel_light': '#ffffff',
            'bevel_dark': '#a4abb5',
            'button': ('#ffffff', '#e9ecf0', '#c9ced6'),
            'button_text': '#2a2e35',
            'accent': ('#3d57c8', '#22349a', '#15236a'),
            'accent_text': '#ffffff'}}
FRAMES = {'pearl': {'bg': '#b8b2a5',
           'bg_light': '#cbc6ba',
           'bg_dark': '#8e887b',
           'tab': '#aaa497',
           'tab_text': '#3a3731',
           'status': '#a49e91',
           'status_text': '#26241f',
           'header': ('#faf7ef', '#f1ece0', '#e8e2d3', '#ddd6c5'),
           'header_highlight': '#ffffff',
           'shadow': '#6c675c',
           'body_line': '#8e887b',
           'plate_shadow': '#c9c2b1',
           'caption': '#faf7ef',
           'caption_text': '#26241f',
           'border': '#8e887b',
           'dark_caption': False},
 'graphite': {'bg': '#111317',
              'bg_light': '#1a1d22',
              'bg_dark': '#0a0b0d',
              'tab': '#1a1d22',
              'tab_text': '#aab0ba',
              'status': '#15181d',
              'status_text': '#d8dce2',
              'header': ('#2b3038', '#1b1f25', '#15181d', '#1a1d22'),
              'header_highlight': '#3a4049',
              'shadow': '#06070a',
              'body_line': '#2b3038',
              'plate_shadow': '#08090c',
              'caption': '#2b3038',
              'caption_text': '#e3e6eb',
              'border': '#0a0b0d',
              'dark_caption': True},
 'silver': {'bg': '#adb3bb',
            'bg_light': '#c3c8cf',
            'bg_dark': '#888e97',
            'tab': '#9da4ad',
            'tab_text': '#22262c',
            'status': '#9aa1aa',
            'status_text': '#15181d',
            'header': ('#f6f8fa', '#e4e8ec', '#d4d9df', '#c8ced5'),
            'header_highlight': '#ffffff',
            'shadow': '#5f656e',
            'body_line': '#888e97',
            'plate_shadow': '#aab1ba',
            'caption': '#f6f8fa',
            'caption_text': '#1c1f25',
            'border': '#888e97',
            'dark_caption': False}}
for _name, _p in PALETTES.items():
    _p.update(FRAMES[_name])
SCALE = 1.0
MOTION = True
ACTIVE = True
SNAP = 0.4
def fade_window(win, start, end, ms, then=None):
    """Ease a window's opacity from start to end over ms (scaled by SNAP), then call then(). Instant when
    MOTION is off or the time is under one frame."""
    ms = int(ms * SNAP)
    try:
        if not MOTION or ms < 20:
            win.attributes('-alpha', end)
            if then:
                then()
            return
        win.attributes('-alpha', start)
    except tk.TclError:
        if then:
            then()
        return
    steps = max(1, int(ms // 20))
    state = {'i': 0}
    def step():
        state['i'] += 1
        t = min(1.0, state['i'] / steps)
        t = t * t * (3 - 2 * t)
        try:
            win.attributes('-alpha', start + (end - start) * t)
        except tk.TclError:
            return None
        if state['i'] < steps:
            win.after(20, step)
        elif then:
            then()
    win.after(20, step)
def set_scale(root):
    global SCALE
    SCALE = max(1.0, root.winfo_fpixels('1i') / 96.0)
    return SCALE
def px(n):
    """Logical (96 dpi) pixels to device pixels."""
    return int(round(n * SCALE))
def enable_dpi_awareness():
    """Call before the first Tk window: crisp text and artwork instead of Windows bitmap stretching."""
    if os.name != 'nt':
        return False
    else:
        try:
            ctypes.windll.shcore.SetProcessDpiAwareness(1)
        except Exception:
            try:
                ctypes.windll.user32.SetProcessDPIAware()
            except Exception:
                pass
            else:
                pass
        try:
            return bool(ctypes.windll.user32.IsProcessDPIAware())
        except Exception:
            return False
def style_title_bar(window, mode):
    """Colour the Windows title bar and border to match the finish (Windows 11; harmless elsewhere)."""
    if os.name != 'nt':
        return
    else:
        p = PALETTES[mode]
        try:
            window.update_idletasks()
            hwnd = ctypes.windll.user32.GetParent(window.winfo_id()) or window.winfo_id()
            dwm = ctypes.windll.dwmapi
            def put(attr, value):
                v = ctypes.c_int(value)
                dwm.DwmSetWindowAttribute(hwnd, attr, ctypes.byref(v), ctypes.sizeof(v))
            def colorref(h):
                r, g, b = _rgb(h)
                return r | g << 8 | b << 16
            put(20, 1 if p['dark_caption'] else 0)
            put(35, colorref(p['caption']))
            put(36, colorref(p['caption_text']))
            put(34, colorref(p['border']))
        except Exception:
            return None
MODE = 'pearl'
P = PALETTES[MODE]
PANEL = PANEL2 = FIELD = LINE = INK = MUTED = PRIMARY = SELECT = PREVIEW_BG = STATUS_BG = SHADOW = ''
def _bind_globals():
    g = globals()
    g['PANEL'], g['PANEL2'], g['FIELD'], g['LINE'] = (P['panel'], P['panel2'], P['field'], P['line'])
    g['INK'], g['MUTED'] = (P['ink'], P['muted'])
    g['PRIMARY'], g['SELECT'], g['PREVIEW_BG'], g['STATUS_BG'], g['SHADOW'] = (P['primary'], P['select'], P['preview_bg'], P['status'], P['shadow'])
_bind_globals()
def _hex(rgb):
    return '#%02x%02x%02x' % tuple((max(0, min(255, int(round(c)))) for c in rgb))
def _rgb(h):
    h = h.lstrip('#')
    return tuple((int(h[i:i + 2], 16) for i in [0, 2, 4]))
def gradient_color(stops, t):
    if t <= 0:
        return stops[0]
    else:
        if t >= 1:
            return stops[(-1)]
        else:
            span = 1.0 / (len(stops) - 1)
            i = min(int(t / span), len(stops) - 2)
            a, b = (_rgb(stops[i]), _rgb(stops[i + 1]))
            f = (t - i * span) / span
            return _hex(tuple((x + (y - x) * f for x, y in zip(a, b))))
def paint_gradient(canvas, x0, y0, x1, y1, stops, horizontal=True, tag='grad'):
    steps = max(2, int(x1 - x0 if horizontal else y1 - y0))
    for i in range(steps):
        color = gradient_color(stops, i / (steps - 1))
        if horizontal:
            canvas.create_line(x0 + i, y0, x0 + i, y1, fill=color, tags=tag)
        else:
            canvas.create_line(x0, y0 + i, x1, y0 + i, fill=color, tags=tag)
FONTS = {}
FAMILY = None
def set_family(family):
    global FAMILY
    FAMILY = family
    FONTS.clear()
    fonts()
def fonts():
    if not FONTS:
        fam = FAMILY or 'Segoe UI'
        light = FAMILY or 'Segoe UI Light'
        FONTS.update({'body': (fam, 9), 'small': (fam, 8), 'caption': (fam, 7), 'subtitle': (fam, 8), 'button': (fam, 9), 'big_button': (fam, 10), 'title': (light, 20), 'heading': (light, 13), 'step_title': (light, 12), 'numeral': (light, 22), 'spec': (fam, 6), 'mono': ('Consolas', 8)})
    return FONTS
def apply(root, mode='pearl'):
    """Configure ttk styles for the finish; returns the font dict."""
    global MODE
    global P
    # ***<module>.apply: Failure: Different bytecode
    MODE = mode if mode in PALETTES else 'pearl'
    P = PALETTES[MODE]
    _bind_globals()
    f = fonts()
    root.configure(bg=P['bg'])
    s = ttk.Style(root)
    s.theme_use('clam')
    s.configure('.', background=P['bg'], foreground=P['status_text'], font=f['body'], bordercolor=P['line'], lightcolor=P['bevel_light'], darkcolor=P['bevel_dark'], troughcolor=P['bg_dark'], focuscolor=P['focus'], selectbackground=P['select'], selectforeground=P['select_text'], fieldbackground=P['field'], insertcolor=P['ink'])
    s.configure('TFrame', background=P['bg'])
    s.configure('Panel.TFrame', background=P['panel'], relief='flat')
    s.configure('Toolbutton', padding=(px(10), px(3)), relief='flat', background=P['panel'], foreground=P['ink'], font=f['body'], borderwidth=1)
    s.map('Toolbutton', background=[('selected', P['select']), ('active', P['bg_light'])], foreground=[('selected', P['select_text'])], relief=[('selected', 'sunken'), ('active', 'raised')])
    s.configure('Card.TFrame', background=P['panel2'], relief='flat')
    s.configure('TLabel', background=P['bg'], foreground=P['status_text'])
    s.configure('Panel.TLabel', background=P['panel'], foreground=P['ink'])
    s.configure('Card.TLabel', background=P['panel2'], foreground=P['ink'])
    s.configure('CardMuted.TLabel', background=P['panel2'], foreground=P['muted'], font=f['small'])
    s.configure('CardCaption.TLabel', background=P['panel2'], foreground=P['muted'], font=f['caption'])
    s.configure('CardTitle.TLabel', background=P['panel2'], foreground=P['heading'], font=f['step_title'])
    s.configure('CardTitleDim.TLabel', background=P['panel2'], foreground=P['muted'], font=f['step_title'])
    s.configure('Muted.TLabel', background=P['panel'], foreground=P['muted'], font=f['small'])
    s.configure('Spec.TLabel', background=P['panel'], foreground=P['muted'], font=f['spec'])
    s.configure('Caption.TLabel', background=P['panel'], foreground=P['muted'], font=f['caption'])
    s.configure('Heading.TLabel', background=P['panel'], foreground=P['heading'], font=f['heading'])
    s.configure('Status.TLabel', background=P['status'], foreground=P['status_text'], font=f['small'])
    s.configure('StatusFlash.TLabel', background=P['status'], foreground=P['focus'] if MODE != 'pearl' else '#5b4a9e', font=f['small'])
    s.configure('StatusSpec.TLabel', background=P['status'], foreground=P['status_text'], font=f['spec'])
    s.configure('TNotebook', background=P['bg'], borderwidth=0, tabmargins=(px(10), px(5), px(10), 0))
    s.configure('TNotebook.Tab', background=P['tab'], foreground=P['tab_text'], padding=(px(14), px(4)), font=f['body'], borderwidth=1, lightcolor=P['bg_light'], darkcolor=P['bg_dark'], bordercolor=P['body_line'])
    s.map('TNotebook.Tab', background=[('selected', P['panel']), ('active', P['bg_light'])], foreground=[('selected', P['heading'])], expand=[('selected', (0, px(2), 0, 0))])
    s.configure('Inner.TNotebook', background=P['panel'], borderwidth=0, tabmargins=(0, px(4), 0, 0))
    s.configure('Inner.TNotebook.Tab', background=P['panel2'] if MODE == 'graphite' else P['bevel_dark'], foreground=P['ink'] if MODE == 'graphite' else P['heading'], padding=(px(12), px(3)), font=f['small'], borderwidth=1, lightcolor=P['bevel_light'], darkcolor=P['bevel_dark'], bordercolor=P['line'])
    s.map('Inner.TNotebook.Tab', background=[('selected', P['panel2'] if MODE != 'graphite' else P['select'])], foreground=[('selected', P['heading'])])
    s.configure('TButton', foreground=P['button_text'], padding=(px(10), px(3)), font=f['button'], borderwidth=0, relief='flat', background=P['panel'])
    s.map('TButton', foreground=[('disabled', P['muted'])])
    s.configure('Mini.TButton', foreground=P['button_text'], padding=(px(5), 0), font=f['caption'], borderwidth=0, background=P['panel'])
    s.map('Mini.TButton', foreground=[('disabled', P['muted'])])
    s.configure('Primary.TButton', foreground=P['accent_text'], padding=(px(12), px(4)), font=f['button'], borderwidth=0, background=P['panel'])
    s.map('Primary.TButton', foreground=[('disabled', P['muted'])])
    s.configure('Big.TButton', foreground=P['accent_text'], padding=(px(14), px(5)), font=f['big_button'], borderwidth=0, background=P['panel2'])
    s.map('Big.TButton', foreground=[('disabled', P['muted'])])
    for name, bg in [('Link.TButton', P['panel2']), ('PanelLink.TButton', P['panel'])]:
        s.configure(name, background=bg, foreground=P['muted'], padding=(px(5), px(2)), borderwidth=0, relief='flat', font=f['small'])
        s.map(name, background=[('active', bg)], foreground=[('active', P['focus'] if MODE == 'graphite' else P['ink'])])
    s.configure('Toggle.TButton', foreground=P['button_text'], padding=(px(8), px(1)), borderwidth=0, font=f['caption'], background=P['header'][0])
    s.configure('ToggleOn.TButton', foreground=P['accent_text'], padding=(px(8), px(1)), borderwidth=0, font=f['caption'], background=P['header'][0])
    for w in ['TEntry', 'TCombobox', 'TSpinbox']:
        s.configure(w, fieldbackground=P['field'], foreground=P['ink'], bordercolor=P['line'], lightcolor=P['bevel_dark'], darkcolor=P['bevel_light'], background=P['panel2'], arrowcolor=P['ink'], padding=px(2), insertcolor=P['ink'])
        s.map(w, fieldbackground=[('readonly', P['field']), ('disabled', P['panel'])], foreground=[('disabled', P['muted'])], selectbackground=[('!disabled', P['select'])], selectforeground=[('!disabled', P['select_text'])])
    for w, bg in [('TCheckbutton', P['panel']), ('TRadiobutton', P['panel']), ('Card.TCheckbutton', P['panel2'])]:
        s.configure(w, background=bg, foreground=P['ink'], indicatorbackground=P['field'], indicatorforeground=P['ink'] if MODE == 'pearl' else P['primary_hover'], indicatormargin=(px(2), px(2), px(5), px(2)), bordercolor=P['line'], font=f['body'])
        s.map(w, background=[('active', bg)], indicatorbackground=[('selected', P['field']), ('pressed', P['panel2'])])
    s.configure('TLabelframe', background=P['panel'], bordercolor=P['line'], relief='groove', borderwidth=2, lightcolor=P['bevel_light'], darkcolor=P['bevel_dark'])
    s.configure('TLabelframe.Label', background=P['panel'], foreground=P['heading'] if MODE == 'pearl' else P['primary_hover'] if MODE == 'graphite' else NAVY, font=f['subtitle'])
    s.configure('Horizontal.TProgressbar', troughcolor=P['bg_dark'], background=P['primary_hover'] if MODE != 'pearl' else VIOLET, bordercolor=P['bg_dark'], lightcolor=P['primary_hover'], darkcolor=P['primary'], thickness=px(5))
    s.configure('TScale', background=P['panel'], troughcolor=P['bg_dark'])
    s.configure('Treeview', background=P['field'], fieldbackground=P['field'], foreground=P['ink'], rowheight=px(20), bordercolor=P['line'], font=f['body'])
    s.configure('Treeview.Heading', background=P['panel2'], foreground=P['heading'], font=f['subtitle'], relief='raised')
    s.map('Treeview', background=[('selected', P['select'])], foreground=[('selected', P['select_text'])])
    s.configure('TSeparator', background=P['line'])
    for key, value in [('background', P['field']), ('foreground', P['ink']), ('selectBackground', P['select']), ('selectForeground', P['select_text']), ('font', f['body'])]:
        root.option_add(f'*TCombobox*Listbox.{key}', value)
    s.configure('Hover.Card.TLabel', background=P['panel2'], foreground=P['focus'], font=(f['body'][0], f['body'][1], 'underline'))
    s.configure('Hover.Panel.TLabel', background=P['panel'], foreground=P['focus'], font=(f['body'][0], f['body'][1], 'underline'))
    s.configure('Vertical.TScrollbar', background=P['panel2'], troughcolor=P['panel'], arrowcolor=P['ink'], bordercolor=P['line'])
    return f
def listbox_colors():
    return dict(bg=P['field'], fg=P['ink'], highlightbackground=P['bevel_dark'], highlightcolor=P['focus'], selectbackground=P['select'], selectforeground=P['select_text'])
class Rule(tk.Canvas):
    """The gradient hairline. With glint=True a highlight sweeps along it every few seconds, in the manner\n    of the light bar on VAIO-era software; it only animates while the window is visible."""
    def __init__(self, master, height=2, glint=False, period_ms=7000, bg_key='bg'):
        super().__init__(master, height=height, highlightthickness=0, bd=0, bg=P[bg_key])
        self.height, self.bg_key, self.glint_on, self.period = (height, bg_key, glint, period_ms)
        self._x, self._job, self._glint, self._glint_item, self._glint_w = ((-1.0), None, None, None, 0)
        self.bind('<Configure>', self.redraw)
        if glint:
            self._job = self.after(1200, self._tick)
    def redraw(self, e=None):
        self.configure(bg=P[self.bg_key])
        self.delete('all')
        self._glint_item = None
        paint_gradient(self, 0, 0, max(self.winfo_width(), 10), self.height, P['gradient'])
    def sweep(self):
        """Start a sweep now (a tab switch, a group change): one light runs across the rule at once."""
        if not self.glint_on or not MOTION:
            return None
        else:
            if self._job:
                self.after_cancel(self._job)
            self._x = 0.0
            self._job = self.after(1, self._tick)
    def _glint_image(self, w):
        """The highlight as one translucent image, moved along the rule each tick: a single canvas item\n        instead of a hundred lines redrawn forty times a second."""
        # ***<module>.Rule._glint_image: Failure: Different control flow
        span = int(w * 0.09) + 12
        if self._glint is None or self._glint_w != span:
            from PIL import Image, ImageTk
            img = Image.new('RGBA', (span, self.height), (255, 255, 255, 0))
            px = img.load()
            for i in range(span):
                t = 1 - abs(i / span * 2 - 1)
                a = int(216.75 * t * t)
                for y in range(self.height):
                    px[i, y] = (255, 255, 255, a)
            self._glint, self._glint_w = (ImageTk.PhotoImage(img), span)
        return (self._glint, span)
    def _tick(self):
        w = max(self.winfo_width(), 10)
        if self._x < 0:
            if self._glint_item is not None:
                self.delete(self._glint_item)
                self._glint_item = None
            self._x = 0.0
            self._job = self.after(self.period, self._tick)
            return
        else:
            try:
                visible = self.winfo_viewable()
            except tk.TclError:
                return None
            if visible and MOTION and ACTIVE:
                        photo, span = self._glint_image(w)
                        x0 = int(self._x * (w + span)) - span
                        if self._glint_item is None:
                            self._glint_item = self.create_image(x0, 0, image=photo, anchor='nw', tags='glint')
                        else:
                            self.coords(self._glint_item, x0, 0)
            self._x += 0.034
            if self._x >= 1:
                self._x = (-1.0)
                if self._glint_item is not None:
                    self.delete(self._glint_item)
                    self._glint_item = None
            self._job = self.after(24, self._tick)
def rule(master, height=2, glint=False, bg_key='bg'):
    return Rule(master, height, glint, bg_key=bg_key)
_gdi_ready = False
def grab_region(x0, y0, x1, y1):
    """The screen inside the box as a PIL image, through one GDI BitBlt of just that region: Pillow\'s\n    ImageGrab copies the whole 4K screen first, which costs 45 ms where this costs about 12."""
    global _gdi_ready
    import ctypes
    from ctypes import wintypes
    from PIL import Image
    user32, gdi32 = (ctypes.windll.user32, ctypes.windll.gdi32)
    if not _gdi_ready:
        user32.GetDC.restype = ctypes.c_void_p
        user32.GetDC.argtypes = [ctypes.c_void_p]
        user32.ReleaseDC.argtypes = [ctypes.c_void_p, ctypes.c_void_p]
        gdi32.CreateCompatibleDC.argtypes = [ctypes.c_void_p]
        gdi32.CreateCompatibleDC.restype = ctypes.c_void_p
        gdi32.CreateDIBSection.argtypes = [ctypes.c_void_p, ctypes.c_void_p, ctypes.c_uint, ctypes.c_void_p, ctypes.c_void_p, wintypes.DWORD]
        gdi32.CreateDIBSection.restype = ctypes.c_void_p
        gdi32.SelectObject.argtypes = [ctypes.c_void_p, ctypes.c_void_p]
        gdi32.SelectObject.restype = ctypes.c_void_p
        gdi32.BitBlt.argtypes = [ctypes.c_void_p, ctypes.c_int, ctypes.c_int, ctypes.c_int, ctypes.c_int, ctypes.c_void_p, ctypes.c_int, ctypes.c_int, wintypes.DWORD]
        gdi32.DeleteObject.argtypes = [ctypes.c_void_p]
        gdi32.DeleteDC.argtypes = [ctypes.c_void_p]
        _gdi_ready = True
    class BITMAPINFOHEADER(ctypes.Structure):
        _fields_ = [('biSize', wintypes.DWORD), ('biWidth', ctypes.c_long), ('biHeight', ctypes.c_long), ('biPlanes', wintypes.WORD), ('biBitCount', wintypes.WORD), ('biCompression', wintypes.DWORD), ('biSizeImage', wintypes.DWORD), ('biXPelsPerMeter', ctypes.c_long), ('biYPelsPerMeter', ctypes.c_long), ('biClrUsed', wintypes.DWORD), ('biClrImportant', wintypes.DWORD)]
    w, h = (int(x1 - x0), int(y1 - y0))
    hdc = user32.GetDC(None)
    mdc = gdi32.CreateCompatibleDC(hdc)
    bmi = BITMAPINFOHEADER()
    bmi.biSize, bmi.biWidth, bmi.biHeight, bmi.biPlanes, bmi.biBitCount, bmi.biCompression = (ctypes.sizeof(BITMAPINFOHEADER), w, -h, 1, 32, 0)
    bits = ctypes.c_void_p()
    hbm = gdi32.CreateDIBSection(hdc, ctypes.byref(bmi), 0, ctypes.byref(bits), None, 0)
    try:
        old = gdi32.SelectObject(mdc, hbm)
        gdi32.BitBlt(mdc, 0, 0, w, h, hdc, int(x0), int(y0), 1087111200)
        buf = ctypes.string_at(bits, w * h * 4)
        gdi32.SelectObject(mdc, old)
    finally:
        gdi32.DeleteObject(hbm)
        gdi32.DeleteDC(mdc)
        user32.ReleaseDC(None, hdc)
    return Image.frombuffer('RGB', (w, h), buf, 'raw', 'BGRX', 0, 1)
class Veil:
    """One reusable overlay window for dissolves: cover(bbox) lays a snapshot (or a flat plate colour) over\n    a region of the window before it changes, lift_off(ms) fades it out once the new content is drawn\n    beneath. Reusing the window and grabbing only the region keeps a cover under about 30 ms, so a\n    switch feels immediate and the new page materialises instead of painting itself widget by widget."""
    def __init__(self, root):
        self.root, self.top, self.label, self.photo, self.active, self._token = (root, None, None, None, False, 0)
    def _ensure(self):
        # ***<module>.Veil._ensure: Failure: Different control flow
        if self.top is None or not self.top.winfo_exists():
            t = tk.Toplevel(self.root)
            t.withdraw()
            t.overrideredirect(True)
            t.transient(self.root)
            self.label = tk.Label(t, bd=0, highlightthickness=0, bg=P['panel'])
            self.label.pack(fill='both', expand=True)
            self.top = t
    def cover(self, bbox, snapshot=True):
        if not MOTION or bbox[2] - bbox[0] < 4 or bbox[3] - bbox[1] < 4:
            return False
        else:
            try:
                self._ensure()
                self._token += 1
                w, h = (int(bbox[2] - bbox[0]), int(bbox[3] - bbox[1]))
                img = None
                if snapshot and os.name == 'nt':
                        try:
                            self.root.update_idletasks()
                            img = grab_region(bbox[0], bbox[1], bbox[2], bbox[3])
                        except Exception:
                            img = None
                if img is not None:
                    from PIL import ImageTk
                    self.photo = ImageTk.PhotoImage(img)
                    self.label.configure(image=self.photo, bg=P['panel'])
                else:
                    self.photo = None
                    self.label.configure(image='', bg=P['panel'])
                try:
                    alpha = float(self.root.attributes('-alpha'))
                except tk.TclError:
                    alpha = 1.0
                self.top.geometry(f'{w}x{h}+{int(bbox[0])}+{int(bbox[1])}')
                self.top.attributes('-alpha', alpha)
                try:
                    if int(self.root.attributes('-topmost') or 0):
                        self.top.attributes('-topmost', True)
                except tk.TclError:
                    pass
                self.top.deiconify()
                self.top.lift()
                self.top.update_idletasks()
                self.active = True
            except Exception:
                self.active = False
                return False
            return True
    def lift_off(self, ms=300, then=None):
        """Fade the cover away over ms (scaled by SNAP) and hide it; then() runs at the end."""
        if not self.active or self.top is None:
            if then:
                then()
            return None
        else:
            self.active = False
            token = self._token
            try:
                start = float(self.top.attributes('-alpha'))
            except tk.TclError:
                start = 1.0
            steps = max(1, int(ms * SNAP) // 16)
            state = {'i': 0}
            def step():
                if token != self._token or self.top is None or (not self.top.winfo_exists()):
                    return None
                else:
                    state['i'] += 1
                    t = min(1.0, state['i'] / steps)
                    t = t * t * (3 - 2 * t)
                    try:
                        self.top.attributes('-alpha', start * (1 - t))
                    except tk.TclError:
                        return None
                    if state['i'] < steps:
                        self.top.after(16, step)
                        return
                    else:
                        try:
                            self.top.withdraw()
                        except tk.TclError:
                            pass
                        if then:
                            then()
            self.top.after(16, step)
    def cancel(self):
        self._token += 1
        self.active = False
        if self.top is not None and self.top.winfo_exists():
                try:
                    self.top.withdraw()
                except tk.TclError:
                    return None
class Well(tk.Frame):
    """A sunken well: dark top/left edge, light bottom/right edge and an inner shade line, so lists,\n    fields and the settings sheet read as cut into the plate. Put the widget in .inner."""
    def __init__(self, master, bg_key='field'):
        super().__init__(master, bg=P['bevel_dark'], bd=0, highlightthickness=0)
        self.bg_key = bg_key
        self.light = tk.Frame(self, bg=P['bevel_light'], bd=0, highlightthickness=0)
        self.light.pack(fill='both', expand=True, padx=(1, 0), pady=(1, 0))
        self.shade = tk.Frame(self.light, bg=P['plate_shadow'], bd=0, highlightthickness=0)
        self.shade.pack(fill='both', expand=True, padx=(0, 1), pady=(0, 1))
        self.inner = tk.Frame(self.shade, bg=P[bg_key], bd=0, highlightthickness=0)
        self.inner.pack(fill='both', expand=True, padx=(1, 0), pady=(1, 0))
    def retheme(self):
        self.configure(bg=P['bevel_dark'])
        self.light.configure(bg=P['bevel_light'])
        self.shade.configure(bg=P['plate_shadow'])
        self.inner.configure(bg=P[self.bg_key])
class Tooltip:
    """A small label in the finish\'s plate colours, shown under the widget after a short hover."""
    _open = None
    def __init__(self, widget, text, delay=550):
        self.widget, self.text, self.delay, self._job, self._tip = (widget, text, delay, None, None)
        widget.bind('<Enter>', self._schedule, add='+')
        for ev in ['<Leave>', '<ButtonPress>', '<Destroy>']:
            widget.bind(ev, self._hide, add='+')
    def _schedule(self, e=None):
        self._cancel()
        self._job = self.widget.after(self.delay, self._show)
    def _cancel(self):
        if self._job:
            try:
                self.widget.after_cancel(self._job)
            except tk.TclError:
                pass
            self._job = None
    def _show(self):
        self._job = None
        if Tooltip._open:
            Tooltip._open._hide()
        try:
            x = self.widget.winfo_rootx() + px(10)
            y = self.widget.winfo_rooty() + self.widget.winfo_height() + px(6)
        except tk.TclError:
            return
        tip = tk.Toplevel(self.widget)
        tip.withdraw()
        tip.overrideredirect(True)
        tip.attributes('-topmost', True)
        frame = tk.Frame(tip, bg=P['line'], bd=0)
        frame.pack()
        tk.Label(frame, text=self.text, bg=P['panel2'], fg=P['ink'], font=fonts()['small'], justify='left', padx=px(8), pady=px(4), wraplength=px(260)).pack(padx=1, pady=1)
        tip.geometry(f'+{x}+{y}')
        tip.attributes('-alpha', 0.0)
        tip.deiconify()
        fade_window(tip, 0.0, 1.0, 120)
        self._tip, Tooltip._open = (tip, self)
    def _hide(self, e=None):
        self._cancel()
        if self._tip:
            try:
                self._tip.destroy()
            except tk.TclError:
                pass
            self._tip = None
        if Tooltip._open is self:
            Tooltip._open = None
class PopupGuard:
    """One global click watcher for every popup (menus, the Window panel): a click outside an open popup\n    closes it. Popups register with watch() and leave with release()."""
    def __init__(self):
        self.root, self.active = (None, [])
    def attach(self, root):
        if self.root is None:
            self.root = root
            root.bind_all('<Button-1>', self._click, add='+')
    def watch(self, window, close, keep=()):
        self.active.append((window, close, tuple(keep)))
    def release(self, window):
        self.active = [a for a in self.active if a[0] is not window]
    def _click(self, e):
        w = e.widget
        if not isinstance(w, tk.Misc):
            return
        else:
            for window, close, keep in list(self.active):
                if any((w is k for k in keep)):
                    continue
                else:
                    inside, probe = (False, w)
                    while probe is not None:
                        if probe is window:
                            inside = True
                            break
                        probe = getattr(probe, 'master', None)
                    if not inside:
                        close()
GUARD = PopupGuard()
def work_area():
    """The monitor's usable rectangle (left, top, right, bottom) in device pixels; None off Windows."""
    if os.name != 'nt':
        return None
    try:
        class RECT(ctypes.Structure):
            _fields_ = [('l', ctypes.c_long), ('t', ctypes.c_long), ('r', ctypes.c_long), ('b', ctypes.c_long)]
        r = RECT()
        if ctypes.windll.user32.SystemParametersInfoW(48, 0, ctypes.byref(r), 0):
            return (r.l, r.t, r.r, r.b)
    except Exception:
        return None
    return None
def taskbar_window(root):
    """An overrideredirect window has no taskbar button (Tk gives it WS_EX_TOOLWINDOW); give it one.
    The style is swapped for WS_EX_APPWINDOW with a frame-change notification and the window is added
    to the taskbar through ITaskbarList::AddTab. Neither hides the window: hiding and re-showing it,
    whether through Tk's withdraw/deiconify or ShowWindow, left Tk recording the root as withdrawn
    (and at times really invisible), after which no transient dialog of it was ever mapped."""
    if os.name != 'nt':
        return
    try:
        root.update_idletasks()
        user32 = ctypes.windll.user32
        hwnd = user32.GetParent(root.winfo_id()) or root.winfo_id()
        GWL_EXSTYLE, APPWINDOW, TOOLWINDOW = (-20, 262144, 128)
        style = user32.GetWindowLongW(hwnd, GWL_EXSTYLE)
        if style & APPWINDOW and (not style & TOOLWINDOW):
            return
        user32.SetWindowLongW(hwnd, GWL_EXSTYLE, (style | APPWINDOW) & ~TOOLWINDOW)
        SWP_NOSIZE, SWP_NOMOVE, SWP_NOZORDER, SWP_FRAMECHANGED = (1, 2, 4, 32)
        user32.SetWindowPos(hwnd, 0, 0, 0, 0, 0, SWP_NOSIZE | SWP_NOMOVE | SWP_NOZORDER | SWP_FRAMECHANGED)
        _taskbar_add_tab(hwnd)
        root.lift()
    except Exception:
        return
def unlayer(root):
    """Drop WS_EX_LAYERED once a window is fully opaque again. Tk keeps the style after any -alpha use, and a
    layered window repaints its pages four to five times slower at 4K (Packages: 222 ms layered, 44 ms not),
    which is what made tab switches look as if they loaded piece by piece."""
    if os.name != 'nt':
        return False
    try:
        user32 = ctypes.windll.user32
        hwnd = user32.GetParent(root.winfo_id()) or root.winfo_id()
        style = user32.GetWindowLongW(hwnd, -20)
        if not style & 524288:
            return False
        user32.SetWindowLongW(hwnd, -20, style & -524289)
        user32.SetWindowPos(hwnd, 0, 0, 0, 0, 0, 39)
        return True
    except Exception:
        return False
class _GUID(ctypes.Structure):
    _fields_ = [('a', ctypes.c_uint32), ('b', ctypes.c_uint16), ('c', ctypes.c_uint16), ('d', ctypes.c_ubyte * 8)]
    def __init__(self, text):
        super().__init__()
        parts = text.strip('{}').split('-')
        self.a, self.b, self.c = (int(parts[0], 16), int(parts[1], 16), int(parts[2], 16))
        for i, v in enumerate(bytes.fromhex(parts[3] + parts[4])):
            self.d[i] = v
def _taskbar_add_tab(hwnd):
    """ITaskbarList::AddTab: the shell shows a button for this window whatever its styles say."""
    ole32 = ctypes.windll.ole32
    ole32.CoInitialize(None)
    clsid, iid = (_GUID('{56FDF344-FD6D-11d0-958A-006097C9A090}'), _GUID('{56FDF342-FD6D-11d0-958A-006097C9A090}'))
    obj = ctypes.c_void_p()
    if ole32.CoCreateInstance(ctypes.byref(clsid), None, 1, ctypes.byref(iid), ctypes.byref(obj)):
        return False
    else:
        vtable = ctypes.cast(ctypes.cast(obj, ctypes.POINTER(ctypes.c_void_p))[0], ctypes.POINTER(ctypes.c_void_p))
        this_only = ctypes.WINFUNCTYPE(ctypes.HRESULT, ctypes.c_void_p)
        with_hwnd = ctypes.WINFUNCTYPE(ctypes.HRESULT, ctypes.c_void_p, ctypes.c_void_p)
        release, hr_init, add_tab = (this_only(vtable[2]), this_only(vtable[3]), with_hwnd(vtable[4]))
        try:
            return hr_init(obj) == 0 and add_tab(obj, hwnd) == 0
        finally:
            release(obj)
class Caption(tk.Frame):
    """The window\'s own title strip, in the manner of a skinned early-2000s application: a small mark and\n    the title at left, minimise / maximise / close at right; drag it to move, double-click to maximise."""
    def __init__(self, master, title, on_minimize, on_maximize, on_close):
        super().__init__(master, bg=P['header'][0], bd=0, highlightthickness=0, height=px(28))
        self.pack_propagate(False)
        self.mark = tk.Canvas(self, width=px(18), height=px(18), bg=P['header'][0], highlightthickness=0, bd=0)
        self.mark.pack(side='left', padx=(px(8), px(4)), pady=px(5))
        self.title_label = tk.Label(self, text=title, bg=P['header'][0], fg=P['heading'], font=fonts()['subtitle'], padx=px(2))
        self.title_label.pack(side='left', pady=px(4))
        self.buttons = []
        for text, fn, tip in [('✕', on_close, 'Close'), ('☐', on_maximize, 'Maximise or restore'), ('–', on_minimize, 'Minimise')]:
            b = ttk.Button(self, text=text, style='Toggle.TButton', width=3, command=fn)
            b.pack(side='right', padx=(0, px(6) if text == '✕' else px(2)), pady=px(4))
            Tooltip(b, tip, delay=700)
            self.buttons.append(b)
        self.rule = tk.Frame(self, bg=P['body_line'], height=1, bd=0, highlightthickness=0)
        self.rule.place(relx=0, rely=1.0, anchor='sw', relwidth=1)
        self._drag = None
        for w in [self, self.title_label, self.mark]:
            w.bind('<ButtonPress-1>', self._press)
            w.bind('<B1-Motion>', self._move)
            w.bind('<Double-Button-1>', lambda e: on_maximize())
        self.retheme()
    def _press(self, e):
        self._drag = (e.x_root - self.master.winfo_rootx(), e.y_root - self.master.winfo_rooty())
    def _move(self, e):
        if self._drag:
            self.master.geometry(f'+{e.x_root - self._drag[0]}+{e.y_root - self._drag[1]}')
    def retheme(self):
        bg = P['header'][0]
        self.configure(bg=bg)
        self.title_label.configure(bg=bg, fg=P['heading'])
        self.rule.configure(bg=P['body_line'])
        self.mark.configure(bg=bg)
        self.mark.delete('all')
        s = px(18)
        self.mark.create_text(s // 2, s // 2, text='X', font=(FAMILY or 'Segoe UI Light', int(13 * SCALE)), fill=gradient_color(P['gradient'], 0.6))
        self.mark.create_line(px(3), s - px(2), s - px(3), s - px(2), fill=gradient_color(P['gradient'], 0.9))
class MenuBar(tk.Frame):
    # ***<module>.MenuBar: Failure: Different bytecode
    """A menu bar as a late-90s application had it, part of the chassis rather than a band of its own:\n    titles with underlined mnemonics (Alt+F, F10) on the window\'s own grey, a raised bevel under the\n    pointer, pressed-in while its menu is open, an etched rule beneath; the menus are raised 3-D panels\n    with a full-width selection bar, etched separators, check and bullet marks, right-aligned shortcuts,\n    and the arrow keys walk them (Left/Right between menus, Up/Down inside, Return chooses).\n    model: [(name, entries_fn)], entries_fn() -> list of\n      (\"item\", text, command, shortcut, enabled) | (\"check\", text, var, command) |\n      (\"radio\", text, var, value, command, shortcut) | (\"sep\",)\n    While one menu is open, hovering another title switches to it, as menus have always done."""
    def __init__(self, master, model, title='', controls=None):
        # ***<module>.MenuBar.__init__: Failure: Compilation Error
        super().__init__(master, bg=P['bg'], bd=0, highlightthickness=0)
        self.model, self.labels, self.open_name, self.popup = (model, {}, None, None)
        self.names = [name for name, _ in model]
        self.rows, self.hot = ([], None)
        self.line_light = tk.Frame(self, bg=P['bevel_light'], height=1, bd=0, highlightthickness=0)
        self.line_light.pack(side='bottom', fill='x')
        self.line_dark = tk.Frame(self, bg=P['bevel_dark'], height=1, bd=0, highlightthickness=0)
        self.line_dark.pack(side='bottom', fill='x')
        self.controls, self.title_label, self.mark, self._drag = ([], None, None, None)
        if controls:
            on_minimize, on_maximize, on_close = controls
            self.mark = tk.Canvas(self, width=px(16), height=px(16), bg=P['bg'], highlightthickness=0, bd=0)
            for glyph, fn, tip in [('✕', on_close, 'Close'), ('☐', on_maximize, 'Maximise or restore'), ('–', on_minimize, 'Minimise')]:
                b = tk.Button(self, text=glyph, command=fn, bd=1, relief='raised', bg=P['bg_light'], fg=P['status_text'], activebackground=P['bg_light'], activeforeground=P['ink'], font=fonts()['small'], width=2, padx=px(2), pady=0, highlightthickness=0, cursor='hand2')
                Tooltip(b, tip, delay=700)
                self.controls.append((b, glyph))
            self.title_label = tk.Label(self, text=title, bg=P['bg'], fg=P['muted'], font=fonts()['subtitle'])
            for w in [self, self.title_label, self.mark]:
                w.bind('<ButtonPress-1>', self._press)
                w.bind('<B1-Motion>', self._move)
                w.bind('<Double-Button-1>', lambda e: on_maximize())
        self.mnemonics = {}
        used = set()
        top = self.winfo_toplevel()
        for name in self.names:
            index = next((i for i, c in enumerate(name) if c.isalpha() and c.lower() not in used), 0)
            used.add(name[index].lower())
            self.mnemonics[name] = index
            lab = tk.Label(self, text=name, underline=index, bg=P['bg'], fg=P['status_text'], font=fonts()['body'], padx=px(7), pady=px(1), bd=1, relief='flat', highlightthickness=0)
            lab.pack(side='left', padx=px(3) if not self.labels else (0, 0), pady=(px(2), px(2)))
            lab.bind('<Button-1>', lambda e, n=name: self.toggle(n))
            lab.bind('<Enter>', lambda e, n=name: self._enter(n))
            lab.bind('<Leave>', lambda e, n=name: self._leave(n))
            self.labels[name] = lab
            top.bind(f'<Alt-KeyPress-{name[index].lower()}>', lambda e, n=name: (self.toggle(n), 'break')[1], add='+')
        top.bind('<F10>', lambda e: (self.toggle(self.names[0]), 'break')[1], add='+')
        for key, fn in [('<Left>', lambda e=None: self._step_menu(-1)), ('<Right>', lambda e=None: self._step_menu(1)), ('<Up>', lambda e=None: self._step_row(-1)), ('<Down>', lambda e=None: self._step_row(1)), ('<Return>', self._choose)]:
            top.bind(key, lambda e, f=fn: f() if self.open_name else None, add='+')
        GUARD.attach(top)
    def show_controls(self, shown):
        """Pack (or hide) the mark, title and window squares; the menus stay where they are."""
        for b, _ in self.controls:
            b.pack_forget()
        if self.title_label is not None:
            self.title_label.pack_forget()
        if self.mark is not None:
            self.mark.pack_forget()
        if not shown or not self.controls:
            return None
        else:
            self.mark.pack(side='left', padx=(px(6), 0), before=self.labels[self.names[0]])
            self._draw_mark()
            for b, glyph in self.controls:
                b.pack(side='right', padx=(0, px(4) if glyph == '✕' else px(1)), pady=px(2))
            self.title_label.pack(side='right', padx=(0, px(10)))
    def _draw_mark(self):
        if self.mark is None:
            return
        else:
            self.mark.configure(bg=P['bg'])
            self.mark.delete('all')
            s = px(16)
            self.mark.create_text(s // 2, s // 2, text='X', font=(FAMILY or 'Segoe UI Light', int(11 * SCALE)), fill=gradient_color(P['gradient'], 0.6))
            self.mark.create_line(px(2), s - px(2), s - px(2), s - px(2), fill=gradient_color(P['gradient'], 0.9))
    def _press(self, e):
        top = self.winfo_toplevel()
        self._drag = (e.x_root - top.winfo_rootx(), e.y_root - top.winfo_rooty())
    def _move(self, e):
        if self._drag:
            self.winfo_toplevel().geometry(f'+{e.x_root - self._drag[0]}+{e.y_root - self._drag[1]}')
    def _title_state(self, name, state):
        lab = self.labels[name]
        if state == 'open':
            lab.configure(relief='sunken', bg=P['select'], fg=P['select_text'])
        else:
            if state == 'hot':
                lab.configure(relief='raised', bg=P['bg'], fg=P['status_text'])
            else:
                lab.configure(relief='flat', bg=P['bg'], fg=P['status_text'])
    def _enter(self, name):
        if self.open_name and self.open_name != name:
            self.open(name)
        else:
            if self.open_name != name:
                self._title_state(name, 'hot')
    def _leave(self, name):
        if self.open_name != name:
            self._title_state(name, 'flat')
    def toggle(self, name):
        if self.open_name == name:
            self.close()
        else:
            self.open(name)
    def _step_menu(self, delta):
        if self.open_name:
            self.open(self.names[(self.names.index(self.open_name) + delta) % len(self.names)])
        return 'break'
    def _row_state(self, index, hot):
        row, parts, enabled = self.rows[index][:3]
        bg = P['select'] if hot else P['bg_light']
        for w in parts + [row]:
            w.configure(bg=bg)
        ink = P['select_text'] if hot else P['ink'] if enabled else P['muted']
        parts[0].configure(fg=ink)
        parts[1].configure(fg=ink)
        parts[2].configure(fg=P['select_text'] if hot else P['muted'])
    def _hot_row(self, index):
        if self.hot is not None and self.hot < len(self.rows):
                self._row_state(self.hot, False)
        self.hot = index
        if index is not None:
            self._row_state(index, True)
    def _step_row(self, delta):
        if not self.rows:
            return 'break'
        else:
            order = list(range(len(self.rows)))
            start = self.hot if self.hot is not None else (-1) if delta > 0 else len(order)
            for _ in order:
                start = (start + delta) % len(order)
                if self.rows[start][2]:
                    self._hot_row(start)
                    return 'break'
            return 'break'
    def _choose(self):
        if self.hot is not None and self.rows[self.hot][2]:
                self.rows[self.hot][3]()
        return 'break'
    def open(self, name):
        # ***<module>.MenuBar.open: Failure: Different control flow
        self.close()
        entries = dict(self.model)[name]()
        lab = self.labels[name]
        self._title_state(name, 'open')
        pop = tk.Toplevel(self)
        pop.withdraw()
        pop.overrideredirect(True)
        pop.transient(self.winfo_toplevel())
        pop.configure(bg=P['bg_light'])
        body = tk.Frame(pop, bg=P['bg_light'], bd=2, relief='raised', highlightthickness=0)
        body.pack(fill='both', expand=True)
        f = fonts()
        self.rows, self.hot = ([], None)
        for entry in entries:
            if entry[0] == 'sep':
                sep = tk.Frame(body, bg=P['bg_light'], bd=0, highlightthickness=0)
                sep.pack(fill='x', padx=px(1), pady=px(3))
                tk.Frame(sep, bg=P['bevel_dark'], height=1, bd=0).pack(fill='x')
                tk.Frame(sep, bg=P['bevel_light'], height=1, bd=0).pack(fill='x')
            else:
                kind = entry[0]
                enabled = bool(entry[4]) if kind == 'item' and len(entry) > 4 else True
                text = entry[1]
                shortcut = entry[3] if kind == 'item' else entry[5] if kind == 'radio' and len(entry) > 5 else ''
                mark = ('✓' if entry[2].get() else '') if kind == 'check' else ('●' if entry[2].get() == entry[3] else '') if kind == 'radio' else ''
                row = tk.Frame(body, bg=P['bg_light'], bd=0, highlightthickness=0)
                row.pack(fill='x', padx=px(1))
                ink = P['ink'] if enabled else P['muted']
                parts = [tk.Label(row, text=mark, width=2, bg=P['bg_light'], fg=ink, font=f['body']), tk.Label(row, text=text, bg=P['bg_light'], fg=ink, font=f['body'], anchor='w', padx=px(2), pady=px(2)), tk.Label(row, text=shortcut, bg=P['bg_light'], fg=P['muted'], font=f['small'], padx=px(14))]
                parts[0].pack(side='left', padx=(px(2), 0))
                parts[1].pack(side='left', fill='x', expand=True)
                parts[2].pack(side='right')
                command = entry[2] if kind == 'item' else entry[3] if kind == 'check' else entry[4]
                def activate(cmd=command, k=kind, en=entry):
                    self.close()
                    if k == 'check':
                        en[2].set(not en[2].get())
                    else:
                        if k == 'radio':
                            en[2].set(en[3])
                    if cmd:
                        cmd()
                index = len(self.rows)
                self.rows.append((row, parts, enabled, activate))
                for w in parts + [row]:
                    w.bind('<Enter>', lambda e, i=index: self._hot_row(i) if self.rows[i][2] else self._hot_row(None))
                    if enabled:
                        w.bind('<Button-1>', lambda e, a=activate: a())
                body.bind('<Leave>', lambda e: self._hot_row(None) if e.widget is body and (not body.winfo_containing(e.x_root, e.y_root)) else None, add='+')
        pop.update_idletasks()
        width = max(px(200), pop.winfo_reqwidth())
        pop.geometry(f'{width}x{pop.winfo_reqheight()}+{lab.winfo_rootx()}+{lab.winfo_rooty() + lab.winfo_height() + px(2)}')
        pop.attributes('-alpha', 0.0)
        pop.deiconify()
        try:
            if int(self.winfo_toplevel().attributes('-topmost') or 0):
                pop.attributes('-topmost', True)
        except tk.TclError:
            pass
        pop.lift()
        fade_window(pop, 0.0, 1.0, 90)
        pop.bind('<Escape>', lambda e: self.close())
        self.winfo_toplevel().bind('<Escape>', lambda e: self.close(), add='+')
        self.popup, self.open_name = (pop, name)
        GUARD.watch(pop, self.close, keep=list(self.labels.values()))
    def close(self):
        if self.popup is not None:
            GUARD.release(self.popup)
            try:
                self.popup.destroy()
            except tk.TclError:
                pass
        if self.open_name:
            self._title_state(self.open_name, 'flat')
        self.popup, self.open_name, self.rows, self.hot = (None, None, [], None)
    def retheme(self):
        self.configure(bg=P['bg'])
        self.line_dark.configure(bg=P['bevel_dark'])
        self.line_light.configure(bg=P['bevel_light'])
        for name in self.labels:
            self._title_state(name, 'flat')
        for b, _ in self.controls:
            b.configure(bg=P['bg_light'], fg=P['status_text'], activebackground=P['bg_light'], activeforeground=P['ink'])
        if self.title_label is not None:
            self.title_label.configure(bg=P['bg'], fg=P['muted'])
        self._draw_mark()
def hover_watch(widget, on, off):
    """Call on() when the pointer enters widget or any descendant and off() once it has really left\n    (Tk reports a Leave when the pointer moves onto a child, so leaving is confirmed a moment later)."""
    def leave(e=None):
        def check():
            try:
                x, y = widget.winfo_pointerxy()
                under = widget.winfo_containing(x, y)
            except tk.TclError:
                under = None
            w = under
            while w is not None and w is not widget:
                    w = w.master
            if w is None:
                off()
        widget.after(60, check)
    widget.bind('<Enter>', lambda e: on(), add='+')
    widget.bind('<Leave>', leave, add='+')
class StepNumeral(tk.Canvas):
    def __init__(self, master, number, size=40):
        size = px(size)
        super().__init__(master, width=size, height=size, highlightthickness=0, bd=0)
        self.number, self.size = (number, size)
        self.redraw()
    def redraw(self, done=False):
        self.delete('all')
        self.configure(bg=P['panel2'])
        s = self.size
        self.create_text(s // 2, s // 2 - px(2), text=str(self.number), font=fonts()['numeral'], fill=gradient_color(P['gradient'], (self.number - 1) / 2) if done else P['numeral'])
        paint_gradient(self, px(7), s - px(3), s - px(7), s - px(1), P['gradient'])
class Plate(tk.Frame):
    """A raised plate: drop shadow, dark outer edge, light top/left edge, the finish\'s plate colour inside.\n    Children go into .inner (a ttk Frame with the given style)."""
    def __init__(self, master, style='Card.TFrame', padding=(12, 8), shadow=3):
        bg = P['panel']
        super().__init__(master, bg=bg, bd=0, highlightthickness=0)
        self.shadow_px = px(shadow)
        self.shadow_frame = tk.Frame(self, bg=P['plate_shadow'], bd=0, highlightthickness=0)
        self.shadow_frame.pack(fill='both', expand=True)
        self.edge = tk.Frame(self.shadow_frame, bg=P['bevel_dark'], bd=0, highlightthickness=0)
        self.edge.pack(fill='both', expand=True, padx=(0, self.shadow_px), pady=(0, self.shadow_px))
        self.light = tk.Frame(self.edge, bg=P['bevel_light'], bd=0, highlightthickness=0)
        self.light.pack(fill='both', expand=True, padx=(0, 1), pady=(0, 1))
        self.inner = ttk.Frame(self.light, style=style, padding=tuple((px(p) for p in padding)))
        self.inner.pack(fill='both', expand=True, padx=(1, 0), pady=(1, 0))
    def retheme(self):
        self.configure(bg=P['panel'])
        self.shadow_frame.configure(bg=P['plate_shadow'])
        self.edge.configure(bg=P['bevel_dark'])
        self.light.configure(bg=P['bevel_light'])
class Bezel(tk.Frame):
    """Screen bezel for the preview: a black display set into the plate with a thin rim highlight."""
    def __init__(self, master, width, height):
        super().__init__(master, bg=P['plate_shadow'], bd=0, highlightthickness=0)
        self.rim = tk.Frame(self, bg='#000000', bd=0, highlightthickness=1, highlightbackground='#4a505a')
        self.rim.pack(padx=(0, px(3)), pady=(0, px(3)))
        self.screen = tk.Label(self.rim, bd=0, highlightthickness=0, bg='#000000', width=width, height=height)
        self.screen.pack(padx=px(5), pady=px(5))
    def retheme(self):
        self.configure(bg=P['plate_shadow'])
ICON_ART = __import__('pathlib').Path(__file__).resolve().parent / 'assets' / 'ui-3d74.dat'
def icon_art():
    from PIL import Image
    return Image.open(ICON_ART).convert('RGBA') if ICON_ART.is_file() else None
def make_icon(path, size=256):
    """App icon from lumaXMB\'s own XMB logo (icon0): the dot cross with the XMB wordmark on its black tile for\n    the large sizes, the dot cross alone for the small ones where the wordmark would be unreadable."""
    from PIL import Image, ImageDraw
    art = icon_art()
    sizes = [(256, 256), (128, 128), (64, 64), (48, 48), (32, 32), (16, 16)]
    def tile(s):
        img = Image.new('RGBA', (s, s), (0, 0, 0, 0))
        d = ImageDraw.Draw(img)
        for yy in range(s):
            d.line([(0, yy), (s, yy)], fill=_rgb(gradient_color(('#1a1c20', '#0b0c0e', '#000000'), yy / max(1, s - 1))) + (255,))
        mask = Image.new('L', (s, s), 0)
        ImageDraw.Draw(mask).rounded_rectangle([0, 0, s - 1, s - 1], radius=max(2, s // 6), fill=255)
        img.putalpha(mask)
        return img
    if art is None:
        img = tile(size)
        ImageDraw.Draw(img).text((size * 0.35, size * 0.25), 'X', fill=(230, 230, 230, 255))
        img.save(path, format='ICO', sizes=sizes)
        return path
    else:
        import numpy as np
        lum = art.convert('L').point(lambda v: 255 if v > 90 else 0)
        bright = np.asarray(lum) > 0
        stem_x = int(bright.sum(axis=0).argmax())
        arm_y = int(bright.sum(axis=1).argmax())
        row = bright[arm_y]
        r = 1
        while stem_x - r >= 0 and stem_x + r < art.width and row[stem_x - r] and row[stem_x + r]:
                        r += 1
        ys, xs = np.mgrid[0:art.height, 0:art.width]
        region = (np.abs(xs - stem_x) <= r * 1.4) | (np.abs(ys - arm_y) <= r * 1.2)
        keep = bright & region
        y_idx, x_idx = np.nonzero(keep)
        box = (int(x_idx.min()), int(y_idx.min()), int(x_idx.max()) + 1, int(y_idx.max()) + 1) if len(x_idx) else (0, 0, art.width, art.height)
        masked = np.asarray(art).copy()
        masked[~region] = 0
        cross = Image.fromarray(masked, 'RGBA').crop(box)
        full_box = lum.getbbox() or (0, 0, art.width, art.height)
        full = art.crop(full_box)
        def place(s, piece, fraction):
            """piece scaled to `fraction` of the tile\'s width, centred on the tile."""
            img = tile(s)
            w = max(1, int(s * fraction))
            h = max(1, int(piece.height * w / piece.width))
            if h > int(s * 0.82):
                h = int(s * 0.82)
                w = max(1, int(piece.width * h / piece.height))
            scaled = piece.resize((w, h), Image.LANCZOS)
            img.alpha_composite(scaled, ((s - w) // 2, (s - h) // 2))
            return img
        images = [place(s, full, 0.8) if s >= 48 else place(s, cross, 0.7) for s, _ in sizes]
        images[0].save(path, format='ICO', sizes=sizes, append_images=images[1:])
        return path
