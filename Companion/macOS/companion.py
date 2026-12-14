# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'companion.pyw'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

"""lumaXMB Companion 2.0: one Windows desktop companion for the PS Vita app.\n\nTabs: Install (a guided three-step flow), Packages (every transfer option and\nthe connection controls), Wi-Fi update (the r206 paired HTTP sharing) and\nThemes (a mirror of the console\'s Settings menus driving a live preview, plus\nthe icon and sound slots of a community asset pack). Nothing is transferred\nuntil a button is pressed; every device write is read back before it replaces\nanything. Three finishes: pearl (default), graphite and silver.\n"""
from __future__ import annotations
import argparse
import json
import os
import queue
import re
import sys
import threading
import time
from pathlib import Path
import tkinter as tk
from tkinter import filedialog, messagebox, simpledialog, ttk
HERE = Path(getattr(sys, '_MEIPASS', Path(__file__).resolve().parent))
if str(HERE) not in sys.path:
    sys.path.insert(0, str(HERE))
import chrome
import companion_core
import library_core
import logs_core
import usb_session
import packages
import settings_model as sm
import transport
import updater_core
import vaio_style as vs
import wave_preview
import preview_worker
from PIL import Image, ImageTk
from transport import human
VERSION = '2.0'
SCHEMA = sm.SCHEMA
FIELDS = sm.FIELDS
NAMES = {'LUMAXMB01': 'lumaXMB', 'LUMAHOME1': 'Test Utility', 'LUMAPSP01': 'PSP Utility'}
SPEC = 'lumaXMB / COMPANION 2.0    PLATFORM / PlayStation®Vita    INTERFACE / XrossMediaBar™    TRANSPORT / USB · FTP 1337    DESTINATION / ux0:/data/install'
HELP = 'How to install lumaXMB\n\n1. On the Vita start USB mode (VitaShell: Start > USB, or lumaXMB) or FTP (VitaShell: SELECT).\n2. Press Find my Vita. The companion looks for a mounted ux0: drive, then for FTP on port 1337.\n3. Choose the lumaXMB .vpk you built. A Test Utility package in the same folder is offered too.\n4. Press Install on Vita. Files are copied to ux0:/data/install and read back.\n5. Finish on the Vita: Test Utility > Maintenance > Install staged XMB update, or VitaShell > X on the VPK.\n\nPackages lists every option. Themes mirrors the console\'s Settings menus and previews the result.\n\nKeys: Ctrl+1 to Ctrl+4 switch tabs, F1 shows this help. In a picker, type to filter, arrows preview, Enter applies, Esc cancels.\n\nA Vita in USB mode is noticed by itself. Themes can load the look that is on the connected Vita and save your design there as a named preset.\n\nWith lumaXMB 1.90\'s USB screen the Vita shows this PC\'s progress live, and Finish and return to XMB safely ejects the drive and sends the Vita back to the XMB.\n\nThe window draws its own frame: drag the caption strip to move it, double-click it to maximise, drag the corner grip to resize. View chooses the tab and the finish; Edit > Window options sets opacity, keep-above and animations, or switches back to the system frame.\n\nLogs pulls lumaXMB\'s logs, its exit diagnostics, HENkaku crash dumps and the Test Utility\'s records into a dated bundle with report.txt and a zip to attach to a bug report. Removing pulled logs from the Vita is a separate step that asks first.\n\nEvery connection, file written and error is recorded in %LOCALAPPDATA%\\lumaXMB Companion\\logs\\companion.log (Log button in the status bar).\n\nSettings and the pairing key live in %LOCALAPPDATA%\\lumaXMB Companion.'
if sys.platform == 'darwin':
    HELP = HELP.replace('Keys: Ctrl+1 to Ctrl+4 switch tabs', 'Keys: Command+1 to Command+4 (or Ctrl+1 to Ctrl+4) switch tabs')
    HELP = HELP.replace('The window draws its own frame: drag the caption strip to move it, double-click it to maximise, drag the corner grip to resize.', 'The window uses the macOS frame; drag the corner grip in the status bar to resize.')
    HELP = HELP.replace(r'%LOCALAPPDATA%\lumaXMB Companion\logs\companion.log', '~/Library/Application Support/lumaXMB Companion/logs/companion.log')
    HELP = HELP.replace(r'%LOCALAPPDATA%\lumaXMB Companion', '~/Library/Application Support/lumaXMB Companion')
_DATA_BASE = Path.home() / 'Library' / 'Application Support' if sys.platform == 'darwin' else Path(os.environ.get('LOCALAPPDATA', str(Path.home())))
LOG_DIR = _DATA_BASE / 'lumaXMB Companion' / 'logs'
def _open_folder(path):
    if sys.platform == 'darwin':
        import subprocess
        subprocess.Popen(['open', str(path)])
    elif os.name == 'nt':
        os.startfile(str(path))
    else:
        import subprocess
        subprocess.Popen(['xdg-open', str(path)])
def open_log():
    """A plain-text log of what the companion did (connections, every file written and its hash,\n    errors with details), kept for the last few runs, so a failed transfer can be explained."""
    # ***<module>.open_log: Failure: Different control flow
    import logging
    from logging.handlers import RotatingFileHandler
    log = logging.getLogger('companion')
    if not log.handlers:
        log.setLevel(logging.INFO)
        try:
            LOG_DIR.mkdir(parents=True, exist_ok=True)
            handler = RotatingFileHandler(LOG_DIR / 'companion.log', maxBytes=524288, backupCount=3, encoding='utf-8')
            handler.setFormatter(logging.Formatter('%(asctime)s %(levelname)s %(message)s'))
            log.addHandler(handler)
        except OSError:
            log.addHandler(logging.NullHandler())
    return log
def explain(error_text):
    """Plain-language advice for the failures a Vita transfer actually runs into."""
    t = error_text.lower()
    hints = ((('timed out', 'timeout', 'eoferror', 'connection reset', 'connection dropped', 'connectionerror', 'winerror 10054', 'winerror 10060'), 'The Vita stopped answering over Wi-Fi. Keep its screen on, stay near the router, check FTP is still running (VitaShell: SELECT), then try again. Nothing half-written replaces an existing file.'), (('no space', 'errno 28', 'winerror 112', 'disk full'), 'The Vita\'s memory card is full. Free some space on ux0: and try again.'), (('permission', 'access is denied', 'errno 13', 'winerror 5'), 'Windows refused access to the drive. Check the USB connection and that no other program holds the file.'), (('not a folder', 'does not look like', 'no vita found', 'no usb drive'), 'Start USB mode on the Vita (VitaShell: Start > USB) and wait for the drive letter, or start FTP and enter its address.'), (('sha-256', 'read-back', 'size after transfer'), 'The copy on the Vita did not match the source, so the old file was kept. Try again; if it repeats, test the memory card or cable.'), (('pair', 'key'), 'Pairing is needed for staged updates: use Pair this Vita on the Packages tab with this PC\'s address.'))
    for keys, hint in hints:
        if any((k in t for k in keys)):
            return hint
    return 'Details are in the log (Log button in the status bar).'
def describe_look(values, prefs):
    """One line naming a look the way the Themes tab captions it: preset, coordinated colours, animation."""
    model = sm.Model(values, prefs)
    c = wave_preview.resolve(model.v, FIELDS, model.theme)
    design = sm.SETTINGS['animation_design_names'][6 if c['kind'] == 0 and c['style'] == 8 else c['kind']]
    if c['kind'] == 0 and c['style'] != 8:
            design += f" · {wave_preview.WAVE_DESIGNS[c['style']]}"
    gp = model.g('VP_GLOBAL_PRESET')
    preset = 'custom' if gp < 0 else sm.GP['names'][gp]
    return f"{sm.THEMES[model.theme]['name']} colours, {design}, preset {preset}"
class ResultLabel(ttk.Label):
    """A step\'s result line: takes no space until it has something to say."""
    def configure(self, cnf=None, **kw):
        result = super().configure(cnf, **kw)
        if 'text' in kw:
            self.grid() if kw['text'] else self.grid_remove()
        return result
    config = configure
class App(tk.Tk):
    # ***<module>.App: Failure: Different bytecode
    def __init__(self, theme=None, remember_size=True, watch=True, store_dir=None):
        # ***<module>.App.__init__: Failure: Compilation Error
        self.dpi_aware = vs.enable_dpi_awareness()
        super().__init__()
        self.store = transport.Store(store_dir) if store_dir else transport.Store()
        self.key = self.store.pairing_key()
        self.remember_size, self.watch = (remember_size, watch)
        self.log = open_log()
        self.log.info('companion %s started', VERSION)
        self._started = time.monotonic()
        self.usb = usb_session.StatusServer(self.key, int(self.store.get('port', updater_core.PORT)) if watch else 0, address=str(self.store.get('address', '') or ''), log=self.log)
        self.usb.on_change = lambda: self.post('usb', None)
        self.usb_result = 'synced'
        self.ignored_usb = set()
        self.logs_fresh = False
        self.lib_cache = self.load_lib_cache()
        self.opacity = max(0.5, min(1.0, int(self.store.get('opacity', 100)) / 100)) if remember_size else 1.0
        self.translucent_active = bool(self.store.get('translucent_active', False)) if remember_size else False
        self._active = True
        self.topmost = bool(self.store.get('topmost', False)) if remember_size else False
        self.motion = bool(self.store.get('motion', True)) if remember_size else True
        vs.MOTION = self.motion
        self._fade_job = self._opacity_job = None
        self.theme = theme or self.store.get('theme', 'pearl')
        if self.theme not in vs.FINISHES:
            self.theme = 'pearl'
        chrome.register_fonts()
        vs.set_family(chrome.display_family())
        vs.set_scale(self)
        self.custom_frame = self.store.get('frame', 'system' if sys.platform == 'darwin' else 'custom') == 'custom' if remember_size else sys.platform != 'darwin'
        if self.custom_frame:
            self.overrideredirect(True)
        self.fonts = vs.apply(self, self.theme)
        chrome.install_buttons(self, self.theme)
        self.title(f'lumaXMB Companion {VERSION}')
        self.fit_window()
        icon = HERE / 'companion.ico'
        if icon.is_file():
            try:
                self.iconbitmap(default=str(icon))
            except tk.TclError:
                pass
        self.events = queue.Queue()
        self.busy = False
        self.target = None
        self.device = {}
        self.server = None
        self.recolor = []
        self.gloss_buttons = []
        self.leds = {}
        self.veil = vs.Veil(self)
        self.simple_pkg = None
        self.simple_extra = None
        self.model = sm.Model()
        self.status = tk.StringVar(value='Welcome. Start with step 1, or work on a theme offline.')
        self.progress_value = tk.DoubleVar(value=0)
        self.finish_var, self.tab_var = (tk.StringVar(value=self.theme), tk.IntVar(value=0))
        self.topmost_var, self.motion_var, self.frame_var = (tk.BooleanVar(value=self.topmost), tk.BooleanVar(value=self.motion), tk.BooleanVar(value=not self.custom_frame))
        self._restore_geometry = None
        self.configure(highlightthickness=1 if self.custom_frame else 0, highlightbackground=vs.P['bevel_dark'], highlightcolor=vs.P['bevel_dark'])
        self.recolor.append(lambda: self.configure(highlightbackground=vs.P['bevel_dark'], highlightcolor=vs.P['bevel_dark']))
        self.menubar = vs.MenuBar(self, self.menu_model(), title=f'lumaXMB Companion {VERSION}', controls=(self.minimize, self.toggle_maximize, self.close))
        self.menubar.pack(fill='x')
        self.menubar.show_controls(self.custom_frame)
        self.recolor.append(self.menubar.retheme)
        self.header = chrome.Header(self, self.theme, height=56)
        self.header.pack(fill='x')
        self.header_rule = vs.Rule(self.header, vs.px(3), glint=True, period_ms=9000)
        self.header_rule.place(relx=0, rely=1.0, anchor='sw', relwidth=1)
        bar = ttk.Frame(self, style='TFrame')
        bar.pack(fill='x', side='bottom')
        self.status_rule = vs.rule(bar, 1, glint=True)
        self.status_rule.pack(fill='x')
        inner = tk.Frame(bar, bg=vs.STATUS_BG)
        inner.pack(fill='x')
        self.recolor.append(lambda: inner.configure(bg=vs.STATUS_BG))
        self.access = chrome.Led(inner, self.theme, size=10, bg_key='status')
        self.access.pack(side='left', padx=(vs.px(12), vs.px(4)), pady=vs.px(5))
        self.leds['access'] = self.access
        ttk.Label(inner, text='ACCESS', style='StatusSpec.TLabel').pack(side='left', padx=(0, vs.px(12)))
        self.status_label = ttk.Label(inner, textvariable=self.status, style='Status.TLabel')
        self.status_label.pack(side='left', padx=(0, vs.px(12)), pady=vs.px(4))
        self._flash_job = None
        self.status.trace_add('write', lambda *a: self.flash_status())
        self.grip = tk.Label(inner, text='◢', bg=vs.STATUS_BG, fg=vs.P['muted'], font=self.fonts['small'], cursor='size_nw_se' if sys.platform == 'win32' else 'sizing', padx=vs.px(4))
        self.grip.pack(side='right', padx=(0, vs.px(2)))
        self.grip.bind('<B1-Motion>', self.grip_resize)
        self.recolor.append(lambda: self.grip.configure(bg=vs.STATUS_BG, fg=vs.P['muted']))
        vs.Tooltip(self.grip, 'Drag to resize the window.', delay=700)
        self.barcode = chrome.Barcode(inner, self.theme)
        self.barcode.pack(side='right', padx=(0, vs.px(12)), pady=vs.px(3))
        log_button = ttk.Button(inner, text='Log', style='Toggle.TButton', command=self.show_log)
        log_button.pack(side='right', padx=(0, vs.px(10)))
        vs.Tooltip(log_button, 'Opens the folder with companion.log: every connection, file written and error.')
        self.bar = ttk.Progressbar(inner, variable=self.progress_value, maximum=100, length=vs.px(150))
        self.progress_text = ttk.Label(inner, text='', style='Status.TLabel', width=5, anchor='e')
        inner.bind('<Configure>', lambda e: self.status_label.configure(wraplength=max(200, e.width - vs.px(500))))
        self.book_shadow = tk.Frame(self, bg=vs.P['shadow'], bd=0, highlightthickness=0)
        self.book_shadow.pack(fill='both', expand=True, padx=vs.px(10), pady=(vs.px(6), vs.px(6)))
        self.recolor.append(lambda: self.book_shadow.configure(bg=vs.P['shadow']))
        self.book = ttk.Notebook(self.book_shadow)
        self.book.pack(fill='both', expand=True, padx=(0, vs.px(3)), pady=(0, vs.px(3)))
        self.simple_tab()
        self.install_tab()
        self.wifi_tab()
        self.themes_tab()
        self.logs_tab()
        self.library_tab()
        self.mark_finish()
        vs.style_title_bar(self, self.theme)
        self.protocol('WM_DELETE_WINDOW', self.close)
        for n, tab in enumerate(self.book.tabs(), 1):
            self.bind_all(f'<Control-Key-{n}>', lambda e, t=tab: self.switch_tab(t))
        self.bind_all('<F1>', lambda e: self.show_help())
        self.bind_all('<Control-o>', lambda e: self.simple_pick())
        if sys.platform == 'darwin':
            for n, tab in enumerate(self.book.tabs(), 1):
                self.bind_all(f'<Command-Key-{n}>', lambda e, t=tab: self.switch_tab(t))
            self.bind_all('<Command-o>', lambda e: self.simple_pick())
        self.book.bind('<Button-1>', self.tab_press, add='+')
        self.book.bind('<<NotebookTabChanged>>', self.tab_changed, add='+')
        self.bind('<Map>', self.on_map, add='+')
        if self.custom_frame:
            self.deiconify()
            self.after(60, lambda: vs.taskbar_window(self))
        if self.topmost:
            self.attributes('-topmost', True)
        self.after(30, self.settle_opacity)
        self.after(100, self.poll)
        self.after(200, self.preview_tick)
        self.usb.start()
        self.after(1000, self.usb_tick)
        self.after(300, self.focus_tick)
        self.after(900, self.start_preview_process)
        self._interacted, self._warming, self._pages_warm = (False, False, False)
        self.bind_all('<ButtonPress>', lambda e: setattr(self, '_interacted', True), add='+')
        self.after(1100, self.warm_pages)
        self.after_idle(lambda: self.log.info('ready in %d ms', (time.monotonic() - self._started) * 1000))
        if self.watch:
            self.after(700, self.watch_usb)
    def show_log(self):
        try:
            LOG_DIR.mkdir(parents=True, exist_ok=True)
            _open_folder(LOG_DIR)
        except Exception as error:
            messagebox.showinfo('lumaXMB Companion', f'The log is in {LOG_DIR}\n({error})')
            return None
    def watch_usb(self):
        """Notice a Vita by itself: a ux0: drive that appears is connected (read-only until you press\n        Install); a drive that disappears disconnects. Drives you disconnected on purpose are left alone\n        until you press Find my Vita again."""
        try:
            if not self.busy and (not self.usb.any_ejected()):
                    if self.target is None:
                        found = [d for d in transport.usb_candidates() if str(d) not in self.ignored_usb]
                        if len(found) > 1:
                            with_app = [d for d in found if (d / 'data' / 'lumaXMB').is_dir() or (d / 'app' / 'LUMAXMB01').is_dir()]
                            found = with_app if len(with_app) == 1 else found
                        if len(found) == 1:
                            self.log.info('usb drive appeared: %s', found[0])
                            self.status.set(f'Found your Vita at {found[0]} (USB); connecting…')
                            self.connect('usb', usb=str(found[0]))
                        else:
                            if len(found) > 1 and tuple(map(str, found)) != getattr(self, '_usb_many', ()):
                                    self._usb_many = tuple(map(str, found))
                                    self.status.set('Several drives look like a Vita (' + ', '.join(map(str, found)) + '). Use Pick a USB drive… to choose.')
                    else:
                        if isinstance(self.target, transport.UsbTarget) and (not transport.looks_like_ux0(self.target.root)):
                                self.log.info('usb drive gone: %s', self.target.root)
                                self.disconnect()
                                self.status.set('The Vita\'s USB drive was removed. Reconnect it, or use Wi-Fi.')
        except Exception as error:
            self.log.warning('usb watch: %s', error)
        self.after(2500, self.watch_usb)
    def find_vita(self):
        """Find and pair: connect (USB first, then FTP on the network) and leave this PC\'s pairing on the Vita."""
        self.ignored_usb.clear()
        self._auto_pair = True
        self.connect('auto')
    def usb_live_text(self):
        live = self.usb.live()
        if not live:
            return ''
        else:
            text = f" USB mode on the Vita: {usb_session.TARGETS.get(live.get('target'), 'storage')}, firmware {live.get('version', '?')}, battery {live.get('battery', 0)} %."
            if live['ejected']:
                text += ' Ejected; the Vita is returning to the XMB.'
            return text
    def usb_tick(self):
        self.usb_refresh()
        self.after(1000, self.usb_tick)
    def usb_refresh(self):
        live = self.usb.live()
        if live and isinstance(self.target, transport.UsbTarget) and (not live['ejected']) and self.device.get('paired'):
            if not self.finish_button.winfo_ismapped():
                self.finish_button.pack(side='left', padx=(vs.px(10), 0))
        else:
            self.finish_button.pack_forget()
        if self.target and (live or getattr(self, '_usb_shown', False)):
                self.step_result[1].configure(text=self.device_summary())
        self._usb_shown = bool(live)
    def finish_usb(self):
        """Finish outstanding work, eject the exact Windows volume the Vita exported, and only then let the
        status channel answer `ejected`; the Vita closes USB mode and returns to the XMB by itself."""
        if not isinstance(self.target, transport.UsbTarget):
            messagebox.showinfo('lumaXMB Companion', 'Finish and return to XMB needs the Vita connected over USB.')
            return
        if self.busy:
            messagebox.showinfo('lumaXMB Companion', 'Wait for the current transfer to finish first.')
            return
        if not self.device.get('paired'):
            messagebox.showinfo('lumaXMB Companion', 'The connected drive is not paired with this PC, so it cannot be the Vita that is in USB mode with this companion. Pick the right drive, or pair it from the Packages tab first.')
            return
        root = self.target.root
        letter = str(root)[0] if os.name == 'nt' else str(root)
        self.log.info('finish: ejecting %s', root)
        def work(report):
            report("Closing files and ejecting the Vita's drive…")
            usb_session.eject_volume(letter)
            return letter
        def done(result):
            self.usb.mark_ejected()
            self.log.info('ejected %s:; the Vita is told on its next query', result)
            self.target, self.device = (None, {})
            self.__dict__.setdefault('_thumb_cache', {}).clear()
            self.ignored_usb.add(str(root))
            self.log_items, self.current_log = ([], None)
            self.fill_log_tree()
            self.connect_button.set_text('Connect')
            self.connection_label.configure(text='Not connected.')
            self.step_done[1] = False
            self.refresh_device_panel()
            self.gate()
            self.usb_refresh()
            self.step_result[1].configure(text=f'Ejected {result}:. The Vita leaves USB mode and returns to the XMB by itself. Reconnect when you want to send more.')
            self.status.set(f'Ejected {result}:. The Vita is returning to the XMB.')
        self.run('Finishing and returning to XMB…', work, done, led=1)
    def fit_window(self):
        """Open at a comfortable size for the screen (remembered between runs), never larger than the work area."""
        # ***<module>.App.fit_window: Failure: Compilation Error
        sw, sh = (self.winfo_screenwidth(), self.winfo_screenheight())
        w, h = (min(vs.px(1000), int(sw * 0.9)), min(vs.px(720), int(sh * 0.85)))
        saved = self.store.get('window') if self.remember_size else None
        if isinstance(saved, list) and len(saved) == 2 and (vs.px(880) <= saved[0] <= sw) and (vs.px(600) <= saved[1] <= int(sh * 0.95)):
                        w, h = saved
        self.geometry(f'{w}x{h}+{max(0, (sw - w) // 2)}+{max(0, (sh - h) // 3)}')
        self.minsize(min(vs.px(900), sw), min(vs.px(620), int(sh * 0.85)))
    def mark_finish(self):
        self.finish_var.set(self.theme)
    def menu_model(self):
        """The menus, built fresh each time one opens so enabled states follow the connection."""
        tab_names = ['Install', 'Packages', 'Wi-Fi update', 'Themes', 'Logs', 'Media Manager']
        return [
            ('File', lambda: [
                ('item', 'Choose lumaXMB package…', self.simple_pick, 'Ctrl+O', True),
                ('item', 'Add release folder to Packages…', self.add_folder, '', True),
                ('sep',),
                ('item', 'Pull all logs from the Vita', lambda: self.pull_logs(False), '', bool(self.target)),
                ('item', 'Open the log bundle folder', self.open_bundle, '', True),
                ('item', "Open the companion's log folder", self.show_log, '', True),
                ('sep',),
                ('item', 'Exit', self.close, 'Alt+F4', True),
            ]),
            ('Edit', lambda: [
                ('item', 'Load the look from the Vita', lambda: self.safe(self.load_from_vita), '', bool(self.target)),
                ('item', 'Save design as a preset on the Vita', lambda: self.safe(self.save_preset_on_vita), '', bool(self.target)),
                ('sep',),
                ('item', 'Import theme pack…', lambda: self.safe(self.import_pack), '', True),
                ('item', 'Export theme pack…', lambda: self.safe(self.export_pack), '', True),
                ('item', 'Reset the design to defaults', lambda: self.safe(self.reset_design), '', True),
                ('sep',),
                ('item', 'Window options…', self.window_panel, '', True),
            ]),
            ('View', lambda: [('radio', name, self.tab_var, i, (lambda i=i: self.switch_tab(self.book.tabs[i])), f'Ctrl+{i + 1}') for i, name in enumerate(tab_names)] + [('sep',)] + [('radio', f"{vs.FINISH_LABELS[m]} finish", self.finish_var, m, (lambda m=m: self.retheme(m)), '') for m in vs.FINISHES] + [('sep',), ('check', 'Keep above other windows', self.topmost_var, self.apply_topmost), ('check', 'Animations: glints, dissolves and fades', self.motion_var, self.apply_motion), ('check', 'Use the system window frame', self.frame_var, self.apply_frame)]),
            ('Vita', lambda: [
                ('item', 'Find my Vita', self.find_vita, '', True),
                ('item', 'Pick a USB drive…', self.simple_usb, '', True),
                ('item', 'Type a Wi-Fi address…', self.simple_wifi, '', True),
                ('item', 'Disconnect', self.disconnect, '', bool(self.target)),
                ('item', 'Finish and return to XMB', self.finish_usb, '', isinstance(self.target, transport.UsbTarget) and self.usb.live() is not None),
                ('sep',),
                ('item', 'Pair this Vita with this PC', self.pair_connected, '', bool(self.target)),
                ('item', 'Refresh Vita information', self.refresh_connected, '', bool(self.target)),
                ('item', 'Refresh the Media Manager listing', self.refresh_library, '', bool(self.target)),
                ('item', 'Refresh the log listing', self.refresh_logs, '', bool(self.target)),
            ]),
            ('Help', lambda: [
                ('item', 'How to install lumaXMB', self.show_help, 'F1', True),
                ('item', 'About lumaXMB Companion', self.about, '', True),
            ]),
        ]
    def about(self):
        messagebox.showinfo('About lumaXMB Companion', f'lumaXMB Companion {VERSION}\nfor PlayStation®Vita\n\nInstaller, Wi-Fi updater, theme editor, log and library tools for lumaXMB.\nEvery device write goes to ux0:/data/install or ux0:/data/lumaXMB and is read back before it replaces anything.')
    def minimize(self):
        if self.custom_frame:
            self.overrideredirect(False)
        self.iconify()
    def on_map(self, e=None):
        if self.custom_frame and self.state() == 'normal' and (not int(self.overrideredirect() or 0)):
                    self.after(0, self.restore_frame)
    def restore_frame(self):
        if self.custom_frame:
            self.overrideredirect(True)
            self.deiconify()
            vs.taskbar_window(self)
    def toggle_maximize(self):
        if self._restore_geometry:
            self.geometry(self._restore_geometry)
            self._restore_geometry = None
        else:
            area = vs.work_area() or (0, 0, self.winfo_screenwidth(), self.winfo_screenheight())
            self._restore_geometry = self.geometry()
            self.geometry(f'{area[2] - area[0]}x{area[3] - area[1]}+{area[0]}+{area[1]}')
    def grip_resize(self, e):
        w = max(vs.px(900), e.x_root - self.winfo_rootx() + vs.px(2))
        h = max(vs.px(620), e.y_root - self.winfo_rooty() + vs.px(2))
        self.geometry(f'{w}x{h}')
    def apply_frame(self):
        """Switch between the companion\'s own frame and the system title bar, at once."""
        # ***<module>.App.apply_frame: Failure: Compilation Error
        self.custom_frame = not self.frame_var.get()
        self.overrideredirect(self.custom_frame)
        self.deiconify()
        self.configure(highlightthickness=1 if self.custom_frame else 0)
        self.menubar.show_controls(self.custom_frame)
        if self.custom_frame:
            self.after(60, lambda: vs.taskbar_window(self))
        else:
            vs.style_title_bar(self, self.theme)
        if self.remember_size:
            self.store.set(frame='custom' if self.custom_frame else 'system')
    def show_help(self):
        messagebox.showinfo('lumaXMB Companion', HELP)
    def fade(self, target, ms, then=None):
        """Ease the window\'s opacity to target over ms, then call then()."""
        if self._fade_job:
            self.after_cancel(self._fade_job)
            self._fade_job = None
        try:
            start = float(self.attributes('-alpha'))
        except tk.TclError:
            if then:
                then()
            return None
        steps = max(1, ms // 25)
        state = {'i': 0}
        def step():
            state['i'] += 1
            t = min(1.0, state['i'] / steps)
            t = t * t * (3 - 2 * t)
            try:
                self.attributes('-alpha', start + (target - start) * t)
            except tk.TclError:
                return None
            if state['i'] < steps:
                self._fade_job = self.after(25, step)
                return
            else:
                self._fade_job = None
                if target >= 1.0:
                    vs.unlayer(self)
                if then:
                    then()
        step()
    def flash_status(self):
        """A new status line lights up in the accent colour, then settles."""
        # ***<module>.App.flash_status: Failure: Compilation Error
        if not hasattr(self, 'status_label'):
            return
        else:
            self.status_label.configure(style='StatusFlash.TLabel')
            if self._flash_job:
                self.after_cancel(self._flash_job)
            self._flash_job = self.after(900, lambda: self.status_label.configure(style='Status.TLabel'))
    def retheme(self, mode):
        if mode == self.theme:
            return
        else:
            def swap():
                self.theme = mode
                vs.apply(self, mode)
                chrome.install_buttons(self, mode)
                self.header.redraw(mode)
                self.header_rule.redraw()
                self.status_rule.redraw()
                self.barcode.redraw(mode)
                for fn in self.recolor:
                    fn()
                for led in self.leds.values():
                    led.retheme(mode)
                self.mark_finish()
                vs.style_title_bar(self, mode)
                if self.remember_size:
                    self.store.set(theme=mode)
            self.crossfade(self.client_bbox(), 480, swap)
    def client_bbox(self):
        x, y = (self.winfo_rootx(), self.winfo_rooty())
        return (x, y, x + self.winfo_width(), y + self.winfo_height())
    def crossfade(self, bbox, ms, swap=None, then=None):
        """Dissolve from what is on screen inside bbox to what swap() leaves there: the veil takes a\n        snapshot of the old appearance, swap() changes the widgets beneath it, and the veil fades out\n        once they are drawn, so the new look materialises instead of painting itself piece by piece."""
        covered = self.motion and self.veil.cover(bbox)
        if swap:
            swap()
        if not covered:
            if then:
                then()
            return None
        else:
            self.update_idletasks()
            self.veil.lift_off(ms, then)
    def bbox_of(self, widget):
        x, y = (widget.winfo_rootx(), widget.winfo_rooty())
        return (x, y, x + widget.winfo_width(), y + widget.winfo_height())
    def tab_press(self, e):
        """Before the notebook switches: veil the page with its own image, so the next page appears under a\n        dissolve rather than drawing itself widget by widget."""
        self.veil_tab_click(self.book, e)
    def veil_tab_click(self, book, e):
        try:
            index = book.index(f'@{e.x},{e.y}')
            current = book.index(book.select())
        except tk.TclError:
            return None
        if index == current:
            return
        else:
            if self.veil.cover(self.bbox_of(book)):
                self._veil_due = time.monotonic()
                self.after(400, self.veil_timeout)
    def veil_timeout(self):
        if self.veil.active and time.monotonic() - getattr(self, '_veil_due', 0) >= 0.35:
                self.veil.cancel()
    def veil_change(self, widget, change, ms=320):
        """Veil a widget, apply change(), fade the veil once the new content is drawn."""
        covered = self.veil.cover(self.bbox_of(widget))
        change()
        if covered:
            self.update_idletasks()
            self.veil.lift_off(ms)
    def tab_changed(self, e=None):
        """The page is drawn beneath the veil; the veil dissolves and a light sweeps the header rule."""
        try:
            self.tab_var.set(self.book.index(self.book.select()))
        except tk.TclError:
            return None
        if getattr(self, '_warming', False):
            return
        else:
            if self.veil.active:
                self.update_idletasks()
                self.veil.lift_off(260)
            self.header_rule.sweep()
    def inner_tab_changed(self, e=None):
        if getattr(self, '_warming', False):
            return
        else:
            if self.veil.active:
                self.update_idletasks()
                self.veil.lift_off(280)
            self.status_rule.sweep()
    def warm_pages(self, attempt=0):
        """A page\'s first paint costs up to 200 ms at 4K (tree views, fonts, images); later paints about\n        45 ms. Shortly after launch, while nothing has been clicked, every page is painted once beneath\n        a snapshot of the current one, so the first real switch dissolves as quickly as any other."""
        # ***<module>.App.warm_pages: Failure: Compilation Error
        if self._pages_warm:
            return
        else:
            if (self.busy or self._interacted) and attempt < 4:
                self.after(1500, lambda: self.warm_pages(attempt + 1))
                return
            else:
                started = time.monotonic()
                self._warming = True
                current = self.book.select()
                covered = self.veil.cover(self.bbox_of(self.book))
                try:
                    for tab in self.book.tabs():
                        self.book.select(tab)
                        self.update_idletasks()
                        if self.book.tab(tab, 'text') == 'Themes':
                            for inner in self.theme_book.tabs():
                                self.theme_book.select(inner)
                                self.update_idletasks()
                            self.theme_book.select(self.theme_book.tabs()[0])
                    self.book.select(current)
                    self.update_idletasks()
                finally:
                    self._warming = False
                    if covered:
                        self.veil.cancel()
                    self._pages_warm = True
                self.log.info('pages warmed in %d ms', (time.monotonic() - started) * 1000)
    def page_crossfade(self, swap=None):
        self.crossfade(self.bbox_of(self.book), 320, swap)
    def switch_tab(self, tab):
        if tab != self.book.select():
            self.veil.cover(self.bbox_of(self.book))
            self.book.select(tab)
    def window_panel(self):
        """Window preferences under the Window button: opacity, keep above other windows, animations."""
        pop = getattr(self, '_panel', None)
        if pop is not None and pop.winfo_exists():
            self.close_panel()
            return
        else:
            pop = tk.Toplevel(self)
            pop.withdraw()
            pop.overrideredirect(True)
            pop.transient(self)
            pop.configure(bg=vs.P['shadow'])
            plate = vs.Plate(pop, style='Card.TFrame', padding=(12, 10))
            plate.pack()
            q = plate.inner
            ttk.Label(q, text='Window', style='CardTitle.TLabel').pack(anchor='w')
            ttk.Label(q, text='Remembered for next time.', style='CardMuted.TLabel').pack(anchor='w', pady=(0, vs.px(6)))
            row = ttk.Frame(q, style='Card.TFrame')
            row.pack(fill='x')
            ttk.Label(row, text='Opacity', style='Card.TLabel', width=9).pack(side='left')
            self.opacity_var = tk.DoubleVar(value=self.opacity * 100)
            pct = ttk.Label(row, text=f'{int(round(self.opacity * 100))}%', style='Card.TLabel', width=5, anchor='e')
            scale = ttk.Scale(row, from_=50, to=100, orient='horizontal', length=vs.px(150), variable=self.opacity_var, command=lambda v: self.apply_opacity(float(v), pct))
            scale.pack(side='left', padx=(vs.px(6), vs.px(6)))
            pct.pack(side='left')
            self.topmost_var.set(self.topmost)
            ttk.Checkbutton(q, text='Keep above other windows', variable=self.topmost_var, style='Card.TCheckbutton', command=self.apply_topmost).pack(anchor='w', pady=(vs.px(6), 0))
            self.motion_var.set(self.motion)
            ttk.Checkbutton(q, text='Animations: glints, dissolves and fades', variable=self.motion_var, style='Card.TCheckbutton', command=self.apply_motion).pack(anchor='w', pady=(vs.px(2), 0))
            self.translucent_var = tk.BooleanVar(value=self.translucent_active)
            ttk.Checkbutton(q, text='Translucent while in front as well', variable=self.translucent_var, style='Card.TCheckbutton', command=self.apply_translucent_active).pack(anchor='w', pady=(vs.px(2), 0))
            self.frame_var.set(not self.custom_frame)
            ttk.Checkbutton(q, text='Use the system window frame', variable=self.frame_var, style='Card.TCheckbutton', command=self.apply_frame).pack(anchor='w', pady=(vs.px(2), 0))
            ttk.Label(q, text='Opacity applies while the companion is behind other windows; in front and while it works it is opaque, and dialogs, menus and tooltips always are. The wave preview rests while the window is in the background.', style='CardCaption.TLabel', wraplength=vs.px(250), justify='left').pack(anchor='w', pady=(vs.px(4), 0))
            self.update_idletasks()
            x = self.winfo_rootx() + self.winfo_width() - pop.winfo_reqwidth() - vs.px(12)
            y = self.menubar.winfo_rooty() + self.menubar.winfo_height() + vs.px(4)
            pop.geometry(f'+{max(0, x)}+{y}')
            pop.attributes('-alpha', 0.0)
            pop.deiconify()
            if self.topmost:
                pop.attributes('-topmost', True)
            pop.lift()
            vs.fade_window(pop, 0.0, 1.0, 140)
            self._panel = pop
            vs.GUARD.attach(self)
            vs.GUARD.watch(pop, self.close_panel)
            pop.bind('<Escape>', lambda e: self.close_panel())
            try:
                self.attributes('-alpha', self.opacity)
            except tk.TclError:
                return None
    def close_panel(self):
        pop = getattr(self, '_panel', None)
        self._panel = None
        if pop is not None and pop.winfo_exists():
                vs.GUARD.release(pop)
                vs.fade_window(pop, 1.0, 0.0, 100, then=pop.destroy)
        self.settle_opacity()
    def apply_opacity(self, value, pct=None):
        # ***<module>.App.apply_opacity: Failure: Compilation Error
        self.opacity = max(0.5, min(1.0, value / 100))
        if pct is not None:
            pct.configure(text=f'{int(round(value))}%')
        if self._fade_job is None:
            try:
                self.attributes('-alpha', self.opacity)
            except tk.TclError:
                pass
        if self.remember_size:
            if self._opacity_job:
                self.after_cancel(self._opacity_job)
            self._opacity_job = self.after(400, lambda: self.store.set(opacity=int(round(self.opacity * 100))))
    def apply_translucent_active(self):
        self.translucent_active = bool(self.translucent_var.get())
        if self.remember_size:
            self.store.set(translucent_active=self.translucent_active)
    def window_active(self):
        """Is the foreground window one of this process's (the main window, a picker, a menu)?"""
        if os.name != 'nt':
            return True
        try:
            import ctypes
            user32 = ctypes.windll.user32
            fg = user32.GetForegroundWindow()
            if not fg:
                return False
            pid = ctypes.c_ulong()
            user32.GetWindowThreadProcessId(fg, ctypes.byref(pid))
            return pid.value == os.getpid()
        except Exception:
            return True
    def effective_opacity(self):
        """What the main window should show now: opaque while working or in front, the chosen level behind\n        other windows (or always, when the Window panel says so)."""
        if self.opacity >= 1.0 or (self.busy and (not getattr(self, '_quiet', False))):
            return 1.0
        else:
            if self._active and (not self.translucent_active):
                return 1.0
            else:
                return self.opacity
    def settle_opacity(self, ms=140):
        if getattr(self, '_panel', None) is not None and self._panel.winfo_exists():
            return
        else:
            target = self.effective_opacity()
            try:
                current = float(self.attributes('-alpha'))
            except tk.TclError:
                return None
            if abs(current - target) > 0.01:
                self.fade(target, ms)
            else:
                if target >= 1.0:
                    vs.unlayer(self)
    def focus_tick(self):
        """Every third of a second: note whether the companion is in front; idle animations and the\n        preview rest while it is not, and the window takes its background translucency."""
        try:
            active = self.window_active() and self.state() != 'iconic'
        except tk.TclError:
            active = True
        if active != self._active:
            self._active = active
            vs.ACTIVE = active
            self.settle_opacity()
        self.after(300, self.focus_tick)
    def apply_topmost(self):
        self.topmost = bool(self.topmost_var.get())
        try:
            self.attributes('-topmost', self.topmost)
        except tk.TclError:
            pass
        if self.remember_size:
            self.store.set(topmost=self.topmost)
    def apply_motion(self):
        self.motion = bool(self.motion_var.get())
        vs.MOTION = self.motion
        if self.remember_size:
            self.store.set(motion=self.motion)
    def post(self, kind, value=None):
        self.events.put((kind, value))
    def run(self, label, fn, done=None, led=None, quiet=False):
        """Run fn(report) on a worker thread, then done(result) on the UI thread. quiet: no status line,\n        lamp, progress or log entry (short reads such as the log viewer\'s refresh)."""
        if self.busy:
            if not quiet:
                messagebox.showinfo('lumaXMB Companion', 'Wait for the current operation to finish.')
            return None
        else:
            self.busy, self._quiet = (True, quiet)
            if not quiet:
                self.status.set(label)
                self.settle_opacity(80)
                self.progress_value.set(0)
                self.bar.pack(side='right', padx=vs.px(10), pady=vs.px(5))
                self.progress_text.configure(text='')
                self.progress_text.pack(side='right')
                self.access.set('busy')
                if led in self.leds:
                    self.leds[led].set('busy')
                self.log.info('begin: %s', label)
            def report(*a):
                if len(a) == 2:
                    self.post('progress', a)
                else:
                    self.post('status', a[0])
            def work():
                # ***<module>.App.run.work: Failure: Different control flow
                try:
                    result = fn(report)
                except Exception as error:
                    self.log.exception('failed: %s', label)
                    if self.usb.progress.snapshot()['state'] in ['transferring', 'verifying']:
                        self.usb.progress.error()
                    self.post('error', (str(error), led))
                    return None
                if not quiet:
                    self.log.info('done: %s', label)
                if self.usb.progress.snapshot()['state'] in ['transferring', 'verifying']:
                    self.usb.progress.finish(self.usb_result)
                    self.usb_result = 'synced'
                self.post('done', (done, result, led))
            threading.Thread(target=work, daemon=True).start()
    def poll(self):
        try:
            while True:
                kind, value = self.events.get_nowait()
                if kind == 'status':
                    self.status.set(value)
                elif kind == 'progress':
                    done, total = value
                    self.progress_value.set(100 * done / total if total else 0)
                    self.progress_text.configure(text=f'{int(100 * done / total)}%' if total else '')
                elif kind == 'server':
                    self.wifi_status.set(value)
                elif kind == 'usb':
                    self.usb_refresh()
                else:
                    self.busy = False
                    if not getattr(self, '_quiet', False):
                        self.progress_value.set(0)
                        self.bar.pack_forget()
                        self.progress_text.pack_forget()
                        self.access.set('error' if kind == 'error' else 'ok')
                        self.after(1500, lambda: self.access.set('off') if not self.busy else None)
                        self.settle_opacity()
                    else:
                        if kind == 'error':
                            self.log.warning('quiet read failed: %s', value[0])
                            continue
                    if kind == 'error':
                        text, led = value
                        if led in self.leds:
                            self.leds[led].set('error')
                        self.status.set(text.splitlines()[0] if text else 'Failed.')
                        messagebox.showerror('lumaXMB Companion', f'{text}\n\n{explain(text)}')
                    else:
                        callback, result, led = value
                        if callback:
                            callback(result)
        except queue.Empty:
            pass
        self.after(100, self.poll)
    def when_idle(self, fn):
        # ***<module>.App.when_idle: Failure: Compilation Error
        if self.busy:
            self.after(200, lambda: self.when_idle(fn))
        else:
            fn()
    def close(self):
        if self.busy:
            self.status.set('Finishing the current operation before closing…')
            return
        else:
            if self.server:
                self.server.close()
            if self.target:
                self.target.close()
            self.stop_preview()
            if self.remember_size and self.state() == 'normal':
                    self.store.set(window=[self.winfo_width(), self.winfo_height()])
            self.log.info('closing')
            self.destroy()
    def device_summary(self):
        d, inst = (self.device, self.device.get('installed', {}))
        parts = [f'{NAMES[t]} {inst[t]}' for t in NAMES if t in inst] or ['no lumaXMB apps installed yet']
        pairing = 'Paired with this PC' if d.get('paired') else 'Paired with another PC' if d.get('paired_other') else 'Not paired yet'
        look = ''
        if d.get('look'):
            try:
                look = ' Look: ' + describe_look(d['look']['values'], d['look']['prefs']) + '.'
            except Exception:
                look = ''
        return f'Connected over {self.target.kind}. ' + ', '.join(parts) + f'. {pairing}.{look}' + self.usb_live_text()
    def read_device(self, target):
        info = dict(installed=packages.installed_versions(target), installers=packages.existing_installers(target))
        try:
            info['look'] = companion_core.read_vita_look(target)
        except Exception as error:
            info['look_error'] = str(error)
        if isinstance(target, transport.FtpTarget):
            target.on_reconnect = lambda text: (self.log.warning(text), self.post('status', text))
        try:
            host_line = target.read(packages.UPDATE_HOST, 512) if target.exists(packages.UPDATE_HOST) else b''
        except Exception:
            host_line = b''
        info['paired'] = self.key.hex().encode() in host_line
        info['paired_other'] = bool(host_line) and (not info['paired'])
        return info
    def disconnect(self):
        if self.target:
            if isinstance(self.target, transport.UsbTarget):
                self.ignored_usb.add(str(self.target.root))
            self.log.info('disconnect: %s', self.target.name)
            self.target.close()
        self.target, self.device = (None, {})
        self.__dict__.setdefault('_thumb_cache', {}).clear()
        self.log_items, self.current_log, self.logs_fresh = ([], None, False)
        self.fill_log_tree()
        self.connect_button.set_text('Connect')
        self.connection_label.configure(text='Not connected.')
        self.step_result[1].configure(text='')
        self.leds[1].set('off')
        self.step_done[1] = False
        self.refresh_device_panel()
        self.gate()
    def connect(self, mode=None, usb=None, host=None):
        # ***<module>.App.connect: Failure: Different bytecode
        if self.target:
            self.disconnect()
        mode = mode or self.mode.get()
        usb = usb if usb is not None else self.usb_path.get().strip()
        host = host if host is not None else self.ftp_host.get().strip()
        hint = self.store.get('last_ftp_host')
        def work(report):
            if mode == 'usb':
                root = transport.normalize_usb(usb)
                if not root.is_dir():
                    raise ValueError(f'USB path is not a folder: {root}')
                else:
                    if not transport.looks_like_ux0(root):
                        report(f'{root} does not look like a Vita ux0: drive; continuing anyway.')
                    target = transport.UsbTarget(root)
            else:
                if mode == 'ftp':
                    if not host:
                        raise ValueError('Enter the IP address shown by VitaShell or lumaXMB FTP.')
                    else:
                        h, _, p = host.rpartition(':')
                        target = transport.FtpTarget(h or host, int(p) if p.isdigit() and h else transport.FTP_PORT)
                else:
                    drives = transport.usb_candidates()
                    if len(drives) > 1:
                        raise ValueError('Several drives look like a Vita ux0:. Use \'Use a USB drive…\' and pick one:\n' + '\n'.join(map(str, drives)))
                    else:
                        if drives:
                            target = transport.UsbTarget(drives[0])
                        else:
                            report('No USB drive looks like a Vita; scanning the network for FTP on port 1337…')
                            found = transport.ftp_scan(hint=hint, status=report)
                            if not found:
                                raise ValueError('No Vita found.\n\nUSB: start USB mode on the Vita (VitaShell: Start > USB, or lumaXMB) and wait for the drive to appear.\nWi-Fi: start FTP (VitaShell: SELECT, or lumaXMB) and try again, or use \'Enter a Wi-Fi address…\'.')
                            else:
                                if len(found) > 1:
                                    raise ValueError('Several FTP servers answered on port 1337. Use \'Enter a Wi-Fi address…\' and pick one:\n' + '\n'.join((f'{h}  {b}' for h, b in found)))
                                else:
                                    target = transport.FtpTarget(found[0][0])
            report('Reading the Vita…')
            return (target, self.read_device(target))
        def done(result):
            # ***<module>.App.connect.done: Failure: Compilation Error
            self.target, self.device = result
            self.target.on_phase = self.usb.progress.phase
            self.target.on_bytes = self.usb.progress.bytes
            self.log.info('connected: %s installed=%s', self.target.name, self.device.get('installed'))
            self.log_items, self.logs_fresh, self.library_fresh = ([], False, False)
            self.fill_log_tree()
            self.connect_button.set_text('Disconnect')
            self.connection_label.configure(text=f'Connected: {self.target.name}')
            saved = {'mode': mode}
            if isinstance(self.target, transport.FtpTarget):
                saved['last_ftp_host'] = self.target.host
                self.ftp_host.set(self.target.host)
                self.mode.set('ftp')
            else:
                saved['last_usb'] = str(self.target.root)
                self.usb_path.set(str(self.target.root))
                self.mode.set('usb')
            self.store.set(**saved)
            self.refresh_device_panel()
            self.step_result[1].configure(text=self.device_summary())
            self.leds[1].set('ok')
            self.step_done[1] = True
            self.step_numeral[1].redraw(done=True)
            self.gate()
            self.status.set('Connected. Now choose the build to install (step 2).')
            if getattr(self, '_auto_pair', False):
                self._auto_pair = False
                if not self.device.get('paired') and (not self.device.get('paired_other') or messagebox.askyesno('Pair with this PC?', 'This Vita is paired with another PC (or an older key of this one). Replace that pairing with this PC\'s?')):
                        self.after(80, lambda: self.pair_connected(auto=True))
        self.run('Looking for your Vita…', work, done, led=1)
    def card(self, parent, number, title, text):
        plate = vs.Plate(parent, style='Card.TFrame', padding=(10, 7))
        plate.pack(fill='x', pady=(0, vs.px(8)))
        self.recolor.append(plate.retheme)
        stripe = tk.Frame(plate.light, width=vs.px(4), bd=0, highlightthickness=0, bg=vs.PANEL2)
        stripe.pack(side='left', fill='y', before=plate.inner)
        self.step_stripe[number] = stripe
        outer = plate.inner
        outer.columnconfigure(2, weight=1)
        led = chrome.Led(outer, self.theme)
        led.grid(row=0, column=0, sticky='n', padx=(0, vs.px(8)), pady=(vs.px(6), 0))
        self.leds[number] = led
        numeral = vs.StepNumeral(outer, number)
        numeral.grid(row=0, column=1, rowspan=4, sticky='n', padx=(0, vs.px(10)))
        self.recolor.append(lambda n=numeral, k=number: n.redraw(done=self.step_done.get(k, False)))
        self.step_title[number] = ttk.Label(outer, text=title, style='CardTitle.TLabel')
        self.step_title[number].grid(row=0, column=2, sticky='w')
        ttk.Label(outer, text=text, style='CardMuted.TLabel', wraplength=vs.px(760), justify='left').grid(row=1, column=2, sticky='w', pady=(0, vs.px(5)))
        actions = ttk.Frame(outer, style='Card.TFrame')
        actions.grid(row=2, column=2, sticky='w')
        result = ResultLabel(outer, text='', style='Card.TLabel', wraplength=vs.px(760), justify='left')
        result.grid(row=3, column=2, sticky='w', pady=(vs.px(4), 0))
        result.grid_remove()
        self.step_hover = getattr(self, 'step_hover', set())
        def on():
            self.step_hover.add(number)
            plate.light.configure(bg='#ffffff' if self.theme != 'graphite' else vs.P['focus'])
            self.refresh_steps()
        def off():
            self.step_hover.discard(number)
            plate.light.configure(bg=vs.P['bevel_light'])
            self.refresh_steps()
        vs.hover_watch(plate, on, off)
        return (actions, result, numeral)
    def gloss(self, parent, text, command, kind='primary', size='big'):
        b = chrome.GlossButton(parent, text, command, kind=kind, size=size, mode=self.theme)
        self.gloss_buttons.append(b)
        return b
    def simple_tab(self):
        page = ttk.Frame(self.book, style='Panel.TFrame', padding=(vs.px(16), vs.px(10)))
        self.book.add(page, text='Install')
        self.step_result, self.step_numeral, self.step_done, self.step_stripe, self.step_title = ({}, {}, {}, {}, {})
        ttk.Label(page, text='Install lumaXMB on your Vita', style='Heading.TLabel').pack(anchor='w')
        ttk.Label(page, text='Three steps. Every file is read back on the Vita after copying; the installation itself finishes on the console.', style='Muted.TLabel').pack(anchor='w', pady=(0, vs.px(8)))
        actions, self.step_result[1], self.step_numeral[1] = self.card(page, 1, 'Connect your Vita', 'Start USB mode (VitaShell: Start > USB) or FTP (VitaShell: SELECT) on the Vita, then let the companion find it.')
        self.find_button = self.gloss(actions, 'Find and pair my Vita', self.find_vita)
        self.find_button.pack(side='left')
        vs.Tooltip(self.find_button, 'Looks for a mounted ux0: drive first, then for FTP on port 1337 on your network, and leaves this PC\'s pairing key on the Vita so staged updates, Wi-Fi updates and USB mode talk to this PC.')
        ttk.Button(actions, text='Pick a USB drive…', style='Link.TButton', command=self.simple_usb).pack(side='left', padx=(vs.px(10), 0))
        ttk.Button(actions, text='Type a Wi-Fi address…', style='Link.TButton', command=self.simple_wifi).pack(side='left')
        self.disconnect_link = ttk.Button(actions, text='Disconnect', style='Link.TButton', command=self.disconnect)
        self.pair_lamp = chrome.Led(actions, self.theme, size=8)
        self.leds['pair'] = self.pair_lamp
        self.pair_label = ttk.Label(actions, text='', style='CardMuted.TLabel')
        self.pair_button = ttk.Button(actions, text='Pair now', style='Link.TButton', command=self.pair_connected)
        vs.Tooltip(self.pair_button, 'Writes this PC\'s address and key to ux0:/data/lumaXMB/update-host.txt on the Vita (read back before it counts).')
        actions, self.step_result[2], self.step_numeral[2] = self.card(page, 2, 'Choose the build', 'Pick the lumaXMB .vpk to install. A Test Utility package in the same folder is offered as well.')
        self.pick_button = self.gloss(actions, 'Choose package…', self.simple_pick)
        self.pick_button.pack(side='left')
        vs.Tooltip(self.pick_button, 'Pick the lumaXMB .vpk. It is identified and checksummed before anything is sent.')
        self.recent = ttk.Combobox(actions, state='readonly', width=34, values=self.recent_values())
        self.recent.set('Recent builds…' if self.recent_values() else 'No recent builds yet')
        self.recent.pack(side='left', padx=(vs.px(10), 0))
        self.recent.bind('<<ComboboxSelected>>', lambda e: self.simple_choose(Path(self.recent.get())) if self.recent.get() and Path(self.recent.get()).is_file() else None)
        self.simple_extra_var = tk.BooleanVar(value=True)
        self.simple_extra_check = ttk.Checkbutton(actions, text='', variable=self.simple_extra_var, style='Card.TCheckbutton')
        actions, self.step_result[3], self.step_numeral[3] = self.card(page, 3, 'Install on the Vita', 'Copies to ux0:/data/install and reads it back. With the Test Utility present the main app is staged for it; otherwise VitaShell installs it.')
        self.go_button = self.gloss(actions, 'Install on Vita', self.simple_install)
        self.go_button.pack(side='left')
        vs.Tooltip(self.go_button, 'Writes only to ux0:/data/install and reads every file back. The install itself finishes on the Vita.')
        self.finish_button = self.gloss(actions, 'Finish and return to XMB', self.finish_usb, kind='secondary', size='normal')
        vs.Tooltip(self.finish_button, 'Finishes outstanding work, safely ejects the Vita\'s drive from Windows, then tells the Vita so it leaves USB mode and returns to the XMB by itself. Nothing is installed by this.')
        ttk.Label(page, text=SPEC, style='Spec.TLabel').pack(anchor='w', side='bottom', pady=(vs.px(6), 0))
        ttk.Label(page, text='Every transfer option is on the Packages tab. Help in the header repeats these steps.', style='Muted.TLabel').pack(anchor='w', side='bottom')
        self.recolor.append(self.refresh_steps)
        self.gate()
    def gate(self):
        self.go_button.configure_state('normal' if self.target and self.simple_pkg else 'disabled')
        if self.simple_pkg:
            self.step_result[2].configure(text=self.choice_text(self.simple_pkg))
        self.refresh_steps()
    def choice_text(self, pkg):
        """What was chosen, and how it relates to what the connected Vita has."""
        text = f'{pkg.label}, {human(pkg.size)}, checked. SHA-256 {pkg.sha256[:16]}…'
        if pkg.kind == 'other':
            text += f'  {pkg.note}'
        installed = self.device.get('installed', {}).get(pkg.title_id) if self.target else None
        if installed:
            relation = companion_core.version_advice(installed, pkg.version)
            text += {'newer': f'\nThe Vita has {installed}; this is newer.', 'same': f'\nThe Vita already has {installed}. Installing again reinstalls the same version.', 'older': f'\nThe Vita has {installed}; this is OLDER and would downgrade it.'}.get(relation, '')
            return text
        else:
            if self.target and pkg.kind != 'other':
                    text += f"\n{pkg.label.split(' ')[0]} is not installed on the Vita yet; this will be a first install."
            return text
    def refresh_steps(self):
        """Light the step that needs attention; finished steps keep their colour, later ones are dimmed."""
        active = 0 if self.step_done.get(3) else 1 if not self.target else 2 if not self.simple_pkg else 3
        hovered = getattr(self, 'step_hover', set())
        for n in [1, 2, 3]:
            self.step_stripe[n].configure(bg=vs.P['primary_hover'] if n == active else vs.P['line'] if n in hovered else vs.PANEL2)
            self.step_title[n].configure(style='CardTitle.TLabel' if n <= active or self.step_done.get(n) or (not active) else 'CardTitleDim.TLabel')
        if self.target:
            self.disconnect_link.pack(side='left')
        else:
            self.disconnect_link.pack_forget()
        self.refresh_pairing()
        if not self.step_done.get(3) and (not self.busy):
                waiting = 'Waiting for step 1: connect your Vita.' if not self.target else 'Waiting for step 2: choose the build.' if not self.simple_pkg else 'Ready. Nothing is written until you press Install on Vita.'
                self.step_result[3].configure(text=waiting, style='CardMuted.TLabel')
    def refresh_pairing(self):
        """Step 1\'s pairing lamp and link follow the connected Vita\'s update-host.txt."""
        for w in [self.pair_lamp, self.pair_label, self.pair_button]:
            w.pack_forget()
        if not self.target:
            return
        else:
            paired, other = (self.device.get('paired'), self.device.get('paired_other'))
            self.pair_lamp.set('ok' if paired else 'error' if other else 'off')
            self.pair_lamp.pack(side='left', padx=(vs.px(14), vs.px(4)))
            self.pair_label.configure(text='Paired with this PC' if paired else 'Paired with another PC' if other else 'Not paired')
            self.pair_label.pack(side='left')
            if not paired:
                self.pair_button.configure(text='Pair with this PC' if other else 'Pair now')
                self.pair_button.pack(side='left', padx=(vs.px(4), 0))
    def recent_values(self):
        return [p for p in self.store.get('recent_packages', []) if Path(p).is_file()]
    def remember_recent(self, path: Path):
        recent = [str(path)] + [p for p in self.store.get('recent_packages', []) if p != str(path)]
        self.store.set(recent_packages=recent[:6])
        self.recent.configure(values=self.recent_values())
    def simple_usb(self):
        folder = filedialog.askdirectory(title='Choose the Vita\'s ux0: drive (VitaShell USB)', initialdir='I:/' if os.name == 'nt' else str(Path.home()))
        if folder:
            self.connect('usb', usb=folder)
    def simple_wifi(self):
        host = simpledialog.askstring('Wi-Fi address', 'IP address shown by VitaShell or lumaXMB FTP:', initialvalue=self.ftp_host.get() or '192.168.')
        if host:
            self.connect('ftp', host=host.strip())
    def simple_pick(self):
        start = str(Path(self.recent_values()[0]).parent) if self.recent_values() else None
        chosen = filedialog.askopenfilename(title='Choose the lumaXMB package', filetypes=[('Vita package', '*.vpk')], initialdir=start)
        if chosen:
            self.simple_choose(Path(chosen))
    def simple_choose(self, path: Path):
        try:
            pkg = packages.inspect(path)
        except Exception as error:
            messagebox.showerror('lumaXMB Companion', f'{path.name}: {error}')
            return None
        self.simple_pkg, self.simple_extra = (pkg, None)
        self.add_package(path, pkg)
        self.remember_recent(path)
        self.log.info('chosen: %s %s %s sha256=%s', pkg.title_id, pkg.version, path, pkg.sha256)
        if pkg.kind == 'app':
            others = [p for p in packages.scan_folder(path.parent) if p.kind == 'utility']
            if others:
                self.simple_extra = max(others, key=lambda p: p.version)
                self.add_package(self.simple_extra.path, self.simple_extra)
                self.simple_extra_check.configure(text=f'Also send {self.simple_extra.label}')
                self.simple_extra_check.pack(side='left', padx=(16, 0))
            else:
                self.simple_extra_check.pack_forget()
        else:
            self.simple_extra_check.pack_forget()
        self.step_result[2].configure(text=self.choice_text(pkg))
        self.step_done[2] = True
        self.leds[2].set('ok')
        self.step_numeral[2].redraw(done=True)
        self.gate()
        self.status.set('Build chosen. Press Install on Vita (step 3).' if self.target else 'Build chosen. Connect your Vita (step 1), then install.')
    def simple_install(self):
        if not self.need_target():
            return
        else:
            if not self.simple_pkg:
                messagebox.showinfo('lumaXMB Companion', 'Choose the lumaXMB package first (step 2).')
                return
            else:
                chosen = [self.simple_pkg]
                if self.simple_extra and self.simple_extra_var.get():
                        chosen.append(self.simple_extra)
                utility_present = 'LUMAHOME1' in self.device.get('installed', {}) or any((p.kind == 'utility' for p in chosen))
                stage = self.simple_pkg.kind == 'app' and utility_present
                self.step_result[3].configure(text='', style='Card.TLabel')
                def finished(steps):
                    self.step_result[3].configure(text='Checked on the Vita. Now, on the console:\n' + '\n'.join((f'{i + 1}. {s}' for i, s in enumerate(steps))), style='Card.TLabel')
                    self.step_numeral[3].redraw(done=True)
                    self.step_done[3] = True
                    self.leds[3].set('ok')
                    self.refresh_steps()
                self.begin_transfer(chosen, stage=stage, copy=not stage, cleanup=False, sound_dir=None, on_done=finished, led=3)
    def install_tab(self):
        # ***<module>.App.install_tab: Failure: Compilation Error
        page = ttk.Frame(self.book, style='Panel.TFrame', padding=(vs.px(14), vs.px(10)))
        self.book.add(page, text='Packages')
        page.columnconfigure(0, weight=3)
        page.columnconfigure(1, weight=2)
        page.rowconfigure(2, weight=1)
        ttk.Label(page, text='Packages and transfer options', style='Heading.TLabel').grid(row=0, column=0, sticky='w')
        ttk.Label(page, text='Only ux0:/data/install is written; every file is read back before it replaces anything.', style='Muted.TLabel', wraplength=vs.px(300), justify='right').grid(row=0, column=1, sticky='e')
        conn = ttk.Frame(page, style='Panel.TFrame')
        conn.grid(row=1, column=0, columnspan=2, sticky='ew', pady=(vs.px(6), 0))
        ttk.Label(conn, text='Connection', style='Panel.TLabel').grid(row=0, column=0, sticky='w', padx=(0, 12))
        self.mode = tk.StringVar(value=self.store.get('mode', 'auto'))
        for i, (label, value) in enumerate((('Find automatically', 'auto'), ('USB drive', 'usb'), ('Wi-Fi address', 'ftp'))):
            ttk.Radiobutton(conn, text=label, value=value, variable=self.mode, command=self.mode_changed).grid(row=0, column=1 + i, sticky='w', padx=(0, 10))
        self.usb_path = tk.StringVar(value=self.store.get('last_usb', ''))
        self.ftp_host = tk.StringVar(value=self.store.get('last_ftp_host', ''))
        self.usb_box = ttk.Combobox(conn, textvariable=self.usb_path, width=20, values=[str(p) for p in transport.usb_candidates()])
        self.ftp_entry = ttk.Entry(conn, textvariable=self.ftp_host, width=16)
        self.usb_box.grid(row=0, column=4, padx=(6, 4))
        self.ftp_entry.grid(row=0, column=5, padx=(6, 4))
        self.connect_button = self.gloss(conn, 'Connect', lambda: self.disconnect() if self.target else self.connect(), size='normal')
        vs.Tooltip(self.connect_button, 'Connect with the chosen method, or disconnect.')
        self.connect_button.grid(row=0, column=6, padx=(10, 0))
        self.connection_label = ttk.Label(conn, text='Not connected.', style='Muted.TLabel')
        self.connection_label.grid(row=1, column=0, columnspan=7, sticky='w', pady=(4, 0))
        self.mode_changed()
        left = ttk.Labelframe(page, text='PACKAGES', padding=vs.px(8))
        left.grid(row=2, column=0, sticky='nsew', padx=(0, vs.px(8)), pady=(vs.px(8), 0))
        left.columnconfigure(0, weight=1)
        left.rowconfigure(0, weight=1, minsize=vs.px(100))
        cols = ('package', 'version', 'size', 'file')
        tree_well = vs.Well(left)
        self.recolor.append(tree_well.retheme)
        self.tree = ttk.Treeview(tree_well.inner, columns=cols, show='headings', selectmode='extended', height=5)
        for c, w, text in [('package', 170, 'Package'), ('version', 64, 'Version'), ('size', 72, 'Size'), ('file', 220, 'File')]:
            self.tree.heading(c, text=text)
            self.tree.column(c, width=vs.px(w), anchor='w', stretch=c == 'file')
        self.tree.pack(fill='both', expand=True)
        tree_well.grid(row=0, column=0, columnspan=4, sticky='nsew')
        self.packages = {}
        row = ttk.Frame(left, style='Panel.TFrame')
        row.grid(row=1, column=0, columnspan=4, sticky='ew', pady=(8, 0))
        ttk.Button(row, text='Add VPK…', command=self.add_vpks).pack(side='left')
        ttk.Button(row, text='Add release folder…', command=self.add_folder).pack(side='left', padx=6)
        ttk.Button(row, text='Remove from list', command=self.remove_rows).pack(side='left')
        self.package_note = ttk.Label(left, text='Add the VPKs you built: main app, Test Utility, PSP Utility. Select the ones to transfer.', style='Muted.TLabel', wraplength=vs.px(470))
        self.package_note.grid(row=2, column=0, columnspan=4, sticky='w', pady=(8, 4))
        self.tree.bind('<<TreeviewSelect>>', lambda e: self.describe_selection())
        opts = ttk.Labelframe(left, text='OPTIONS', padding=vs.px(8))
        opts.grid(row=3, column=0, columnspan=4, sticky='ew', pady=(8, 0))
        self.opt_stage = tk.BooleanVar(value=True)
        self.opt_copy = tk.BooleanVar(value=True)
        self.opt_cleanup = tk.BooleanVar(value=False)
        self.opt_sounds = tk.BooleanVar(value=False)
        ttk.Checkbutton(opts, text='Stage the main app for the Test Utility installer', variable=self.opt_stage).grid(row=0, column=0, columnspan=3, sticky='w')
        ttk.Label(opts, text='Writes lumaXMB-update.vpk plus a record signed with this PC\'s pairing key; the utility re-verifies it (Maintenance > Install staged XMB update).', style='Muted.TLabel', wraplength=vs.px(470)).grid(row=1, column=0, columnspan=3, sticky='w', padx=(vs.px(22), 0))
        ttk.Checkbutton(opts, text='Copy selected VPKs to ux0:/data/install for VitaShell', variable=self.opt_copy).grid(row=2, column=0, columnspan=3, sticky='w')
        ttk.Checkbutton(opts, text='Remove other installers from ux0:/data/install afterwards (asks first)', variable=self.opt_cleanup).grid(row=3, column=0, columnspan=3, sticky='w')
        ttk.Checkbutton(opts, text='Sync system sounds from a build audio bundle:', variable=self.opt_sounds).grid(row=4, column=0, sticky='w', pady=(6, 0))
        self.sound_dir = tk.StringVar(value=self.store.get('sound_bundle', ''))
        ttk.Entry(opts, textvariable=self.sound_dir, width=28).grid(row=4, column=1, sticky='ew', padx=6, pady=(6, 0))
        ttk.Button(opts, text='Browse…', command=self.pick_sounds).grid(row=4, column=2, pady=(6, 0))
        opts.columnconfigure(1, weight=1)
        right = ttk.Labelframe(page, text='THIS VITA', padding=vs.px(8))
        right.grid(row=2, column=1, sticky='nsew', pady=(vs.px(8), 0))
        right.columnconfigure(0, weight=1)
        dev_well = vs.Well(right)
        self.recolor.append(dev_well.retheme)
        self.device_text = tk.Text(dev_well.inner, height=8, width=30, bd=0, padx=vs.px(6), pady=vs.px(4), relief='flat', font=self.fonts['small'], wrap='word', state='disabled', highlightthickness=1)
        self.device_text.pack(fill='both', expand=True)
        dev_well.grid(row=0, column=0, sticky='nsew')
        self.recolor.append(lambda: self.device_text.configure(bg=vs.FIELD, fg=vs.INK, highlightbackground=vs.LINE, highlightcolor=vs.LINE))
        self.recolor[(-1)]()
        right.rowconfigure(0, weight=1)
        brow = ttk.Frame(right, style='Panel.TFrame')
        brow.grid(row=1, column=0, sticky='ew', pady=(8, 0))
        ttk.Button(brow, text='Pair this Vita', command=self.pair_connected).pack(side='left')
        ttk.Button(brow, text='Refresh', command=self.refresh_connected).pack(side='left', padx=6)
        ttk.Label(right, text='Pairing writes only ux0:/data/lumaXMB/update-host.txt with this PC\'s address and key. It is needed for staged updates and Wi-Fi updates.', style='Muted.TLabel', wraplength=vs.px(260)).grid(row=2, column=0, sticky='w', pady=(vs.px(6), 0))
        bottom = ttk.Frame(page, style='Panel.TFrame')
        bottom.grid(row=3, column=0, columnspan=2, sticky='ew', pady=(vs.px(8), 0))
        self.transfer_button = self.gloss(bottom, 'Transfer to Vita', self.transfer, size='normal')
        vs.Tooltip(self.transfer_button, 'Sends the selected packages with the options above. Nothing is removed until the new files are checked.')
        self.transfer_button.pack(side='left')
        self.next_steps = ttk.Label(bottom, text='', style='Panel.TLabel', wraplength=vs.px(700), justify='left')
        self.next_steps.pack(side='left', padx=16)
        self.refresh_device_panel()
    def mode_changed(self):
        mode = self.mode.get()
        self.usb_box.configure(state='normal' if mode == 'usb' else 'disabled')
        self.ftp_entry.configure(state='normal' if mode == 'ftp' else 'disabled')
    def add_vpks(self):
        for p in filedialog.askopenfilenames(title='Choose lumaXMB packages', filetypes=[('Vita package', '*.vpk')]):
            self.add_package(Path(p))
    def add_folder(self):
        folder = filedialog.askdirectory(title='Choose a release folder with VPKs')
        if folder:
            found = packages.scan_folder(Path(folder))
            if not found:
                messagebox.showinfo('lumaXMB Companion', 'No readable VPK files in that folder.')
            for pkg in found:
                self.add_package(pkg.path, pkg)
    def add_package(self, path: Path, pkg: packages.Package | None=None):
        try:
            pkg = pkg or packages.inspect(path)
        except Exception as error:
            messagebox.showerror('lumaXMB Companion', f'{path.name}: {error}')
            return None
        key = str(Path(path).resolve())
        if key in self.packages:
            return
        else:
            self.packages[key] = pkg
            iid = self.tree.insert('', 'end', iid=key, values=(pkg.title, pkg.version, human(pkg.size), str(path)))
            if pkg.kind != 'other':
                self.tree.selection_add(iid)
            self.describe_selection()
    def remove_rows(self):
        for iid in self.tree.selection():
            self.tree.delete(iid)
            self.packages.pop(iid, None)
        self.describe_selection()
    def describe_selection(self):
        chosen = [self.packages[i] for i in self.tree.selection() if i in self.packages]
        if not chosen:
            self.package_note.configure(text='Add the VPKs you built: main app, Test Utility, PSP Utility. Select the ones to transfer.')
            return
        else:
            self.package_note.configure(text='  '.join((f'{p.label}: {p.note}' for p in chosen)) + f'  SHA-256 {chosen[0].sha256[:16]}… ({len(chosen)} selected)')
    def pick_sounds(self):
        folder = filedialog.askdirectory(title='Choose the build audio bundle folder (contains data/lumaXMB/audio)')
        if folder:
            self.sound_dir.set(folder)
            self.opt_sounds.set(True)
    def refresh_device_panel(self):
        self.device_text.configure(state='normal')
        self.device_text.delete('1.0', 'end')
        if not self.target:
            self.device_text.insert('end', 'Not connected.\n\nConnect over USB (VitaShell Start > USB, or lumaXMB USB mode) or Wi-Fi (VitaShell SELECT, or lumaXMB FTP, port 1337).')
        else:
            d = self.device
            inst = d.get('installed', {})
            lines = [f'{self.target.name}', '', 'Installed:']
            lines += [f"  {NAMES[t]}  {inst.get(t, 'not installed')}" for t in NAMES]
            if d.get('look'):
                try:
                    lines += ['', 'Current look:', '  ' + describe_look(d['look']['values'], d['look']['prefs'])]
                except Exception:
                    pass
            lines += ['', 'Pairing: ' + ('paired with this PC' if d.get('paired') else 'paired with another PC or key' if d.get('paired_other') else 'not paired'), '', 'Installers in ux0:/data/install:']
            lines += [f'  {n}' for n in d.get('installers', [])] or ['  (none)']
            self.device_text.insert('end', '\n'.join(lines))
        self.device_text.configure(state='disabled')
    def need_target(self):
        if not self.target:
            messagebox.showinfo('lumaXMB Companion', 'Connect a Vita first (step 1 on the Install tab).')
            return False
        else:
            return True
    def refresh_connected(self):
        if not self.need_target():
            return
        else:
            target = self.target
            def done(info):
                self.device = info
                self.refresh_device_panel()
                self.step_result[1].configure(text=self.device_summary())
                self.status.set('Vita information refreshed.')
            self.run('Reading the Vita…', lambda report: self.read_device(target), done)
    def pair_connected(self, auto=False):
        if not self.need_target():
            return
        else:
            target = self.target
            host = target.host if isinstance(target, transport.FtpTarget) else ''
            address = transport.pair_address(self.wifi_address.get().strip(), host)
            self.wifi_address.set(address)
            port = self.wifi_port.get().strip()
            def done(path):
                self.log.info('paired %s with %s:%s -> %s', target.name, address, port, path)
                self.device['paired'], self.device['paired_other'] = (True, False)
                self.refresh_device_panel()
                self.step_result[1].configure(text=self.device_summary())
                self.refresh_steps()
                self.store.set(address=address, port=int(port))
                self.status.set(f'Paired with this PC ({address}:{port}). Staged updates, Wi-Fi updates and the USB status channel are accepted now.')
            self.run('Pairing the Vita with this PC…' if auto else 'Writing the pairing file…', lambda report: packages.pair_target(target, address, int(port), self.key), done, led=1)
    def transfer(self):
        if not self.need_target():
            return
        else:
            chosen = [self.packages[i] for i in self.tree.selection() if i in self.packages]
            sounds = self.opt_sounds.get()
            sound_dir = Path(self.sound_dir.get()) if sounds and self.sound_dir.get() else None
            if not chosen and (not sound_dir):
                messagebox.showinfo('lumaXMB Companion', 'Select at least one package, or enable the sound sync.')
                return
            else:
                if sounds and (not sound_dir or not (sound_dir / 'data' / 'lumaXMB' / 'audio').is_dir()):
                    messagebox.showerror('lumaXMB Companion', 'The sound bundle folder must contain data/lumaXMB/audio (build/audio-bundle from the app tree).')
                    return
                else:
                    if sound_dir:
                        self.store.set(sound_bundle=str(sound_dir))
                    self.begin_transfer(chosen, self.opt_stage.get(), self.opt_copy.get(), self.opt_cleanup.get(), sound_dir, on_done=lambda steps: self.next_steps.configure(text=f'Checked on the Vita. Next:\n' + '\n'.join((f'{i + 1}. {s}' for i, s in enumerate(steps)))))
    def begin_transfer(self, chosen, stage, copy, cleanup, sound_dir, on_done, led=None):
        # ***<module>.App.begin_transfer: Failure: Compilation Error
        if stage and any((p.kind == 'app' for p in chosen)) and (not self.device.get('paired')):
            if not messagebox.askyesno('Pair first?', 'This Vita is not paired with this PC\'s key, so the Test Utility would reject the staged update.\n\nPair it now and continue?'):
                return
            else:
                self.pair_connected()
                self.when_idle(lambda: self.begin_transfer(chosen, stage, copy, cleanup, sound_dir, on_done, led))
        else:
            written = {p.remote.rsplit('/', 1)[(-1)] for p in chosen if copy or p.kind != 'app'}
            if stage and any((p.kind == 'app' for p in chosen)):
                    written.add('lumaXMB-update.vpk')
            removable = [n for n in self.device.get('installers', []) if n not in written]
            if cleanup and removable and (not messagebox.askyesno('Remove older installers?', 'After the new transfer is checked, these files will be deleted from ux0:/data/install:\n\n' + '\n'.join(removable) + '\n\nNothing else on the Vita is touched. Continue?')):
                        cleanup = False
            target, key, usb = (self.target, self.key, isinstance(self.target, transport.UsbTarget))
            def work(report):
                # ***<module>.App.begin_transfer.work: Failure detected at line number 932 and instruction offset 80: Different bytecode
                results = []
                for pkg in chosen:
                    moved = [0]
                    def progress(n, moved=moved, pkg=pkg):
                        moved[0] += n
                        report(moved[0], pkg.size)
                        report(f'{pkg.label}: {human(moved[0])} of {human(pkg.size)}')
                    if pkg.kind == 'app' and stage:
                            report(f'Staging {pkg.label} for the Test Utility…')
                            results.append(('staged', pkg, packages.stage_update(target, pkg, key, progress)))
                    if copy or pkg.kind != 'app':
                        moved[0] = 0
                        report(f'Copying {pkg.label}…')
                        results.append(('copied', pkg, packages.copy_package(target, pkg, progress)))
                if sound_dir:
                    files = [p for p in sorted((sound_dir / 'data').rglob('*')) if p.is_file()]
                    total = sum((p.stat().st_size for p in files))
                    moved, skipped = (0, 0)
                    for p in files:
                        remote = 'ux0:/' + p.relative_to(sound_dir).as_posix()
                        if target.size_of(remote) == p.stat().st_size:
                            skipped += 1
                        else:
                            report(f'Sounds: {p.name}')
                            target.put_file(p, remote, lambda n: None)
                        moved += p.stat().st_size
                        report(moved, total)
                    results.append(('sounds', len(files) - skipped, skipped))
                removed = []
                if cleanup:
                    for name in removable:
                        packages.remove_installer(target, name, keep=sorted(written))
                        removed.append(name)
                return (results, removed, self.read_device(target))
            def done(result):
                # ***<module>.App.begin_transfer.done: Failure detected at line number 969 and instruction offset 174: Different bytecode
                results, removed, info = result
                for k, *rest in results:
                    if k in ['staged', 'copied']:
                        self.log.info('%s %s %s -> %s sha256=%s', k, rest[0].title_id, rest[0].version, rest[1], rest[0].sha256)
                    else:
                        self.log.info('sounds: %d updated, %d unchanged', rest[0], rest[1])
                for name in removed:
                    self.log.info('removed older installer %s/%s', packages.INSTALL_DIR, name)
                self.device = info
                self.refresh_device_panel()
                self.step_result[1].configure(text=self.device_summary())
                steps = []
                if usb:
                    steps.append('Stop USB mode on the Vita (or eject the drive) so ux0: mounts again.')
                if any((k == 'staged' for k, *_ in results)):
                    steps.append('Fully close lumaXMB. Open Test Utility > Maintenance > Install staged XMB update, press Cross to select and Cross to confirm. The utility re-checks the package before installing.')
                copied = [p for k, p, *_ in results if k == 'copied']
                if copied:
                    steps.append('In VitaShell open ux0:/data/install/, select ' + ', '.join((p.path.name for p in copied)) + ' and press X to install.')
                for k, *rest in results:
                    if k == 'sounds':
                        steps.append(f'Sounds: {rest[0]} file(s) updated, {rest[1]} unchanged.')
                if removed:
                    steps.append('Removed older installers: ' + ', '.join(removed) + '.')
                on_done(steps)
                self.status.set('Transfer complete and checked by read-back. Installation itself happens on the Vita.')
            self.usb_result = 'staged' if stage and any((p.kind == 'app' for p in chosen)) else 'synced'
            self.run('Transferring…', work, done, led=led)
    def section(self, parent, number, title, text):
        """A numbered plate like the Install steps, without the step lamp; returns its content frame."""
        plate = vs.Plate(parent, style='Card.TFrame', padding=(10, 7))
        plate.pack(fill='x', pady=(0, vs.px(8)))
        self.recolor.append(plate.retheme)
        inner = plate.inner
        inner.columnconfigure(1, weight=1)
        numeral = vs.StepNumeral(inner, number, size=34)
        numeral.grid(row=0, column=0, rowspan=3, sticky='n', padx=(0, vs.px(10)))
        self.recolor.append(numeral.redraw)
        ttk.Label(inner, text=title, style='CardTitle.TLabel').grid(row=0, column=1, sticky='w')
        ttk.Label(inner, text=text, style='CardMuted.TLabel', wraplength=vs.px(520), justify='left').grid(row=1, column=1, sticky='w', pady=(0, vs.px(5)))
        body = ttk.Frame(inner, style='Card.TFrame')
        body.grid(row=2, column=1, sticky='ew')
        return body
    def wifi_tab(self):
        page = ttk.Frame(self.book, style='Panel.TFrame', padding=(vs.px(16), vs.px(10)))
        self.book.add(page, text='Wi-Fi update')
        ttk.Label(page, text='Update lumaXMB over Wi-Fi', style='Heading.TLabel').pack(anchor='w')
        ttk.Label(page, text='This PC shares one build on your network; the Vita downloads it and the Test Utility installs it after you confirm.', style='Muted.TLabel').pack(anchor='w', pady=(0, vs.px(8)))
        addresses = updater_core.local_addresses()
        self.wifi_package = tk.StringVar(value=self.store.get('wifi_package', ''))
        self.wifi_address = tk.StringVar(value=self.store.get('address', addresses[0] if addresses else ''))
        self.wifi_port = tk.StringVar(value=str(self.store.get('port', updater_core.PORT)))
        self.wifi_details = tk.StringVar(value='No package selected.')
        self.wifi_status = tk.StringVar(value='Sharing is off. It stops by itself when this window closes.')
        columns = ttk.Frame(page, style='Panel.TFrame')
        columns.pack(fill='both', expand=True)
        steps = ttk.Frame(columns, style='Panel.TFrame')
        steps.pack(side='left', fill='both', expand=True)
        body = self.section(steps, 1, 'Choose the build', 'The lumaXMB .vpk to share. It is checked before anything is served.')
        body.columnconfigure(0, weight=1)
        ttk.Entry(body, textvariable=self.wifi_package).grid(row=0, column=0, sticky='ew', padx=(0, vs.px(6)))
        ttk.Button(body, text='Browse…', command=self.wifi_browse).grid(row=0, column=1)
        ttk.Button(body, text='Use the Install tab\'s build', style='Link.TButton', command=self.wifi_from_install).grid(row=1, column=0, sticky='w', pady=(vs.px(3), 0))
        ttk.Label(body, textvariable=self.wifi_details, style='CardMuted.TLabel').grid(row=2, column=0, columnspan=2, sticky='w')
        body = self.section(steps, 2, 'Pair the Vita once', 'Pairing tells the Vita this PC\'s address and key. Pair again only if the address or port changes.')
        ttk.Label(body, text='This PC\'s address', style='CardMuted.TLabel').grid(row=0, column=0, sticky='w')
        ttk.Label(body, text='Port', style='CardMuted.TLabel').grid(row=0, column=1, sticky='w', padx=(vs.px(8), 0))
        ttk.Combobox(body, values=addresses, textvariable=self.wifi_address, width=18).grid(row=1, column=0, sticky='w')
        ttk.Entry(body, textvariable=self.wifi_port, width=7).grid(row=1, column=1, sticky='w', padx=(vs.px(8), 0))
        ttk.Button(body, text='Pair connected Vita', command=self.pair_connected).grid(row=1, column=2, padx=(vs.px(12), 0))
        ttk.Button(body, text='Pair via USB folder…', style='Link.TButton', command=self.wifi_pair_folder).grid(row=1, column=3, padx=(vs.px(4), 0))
        body = self.section(steps, 3, 'Share it', 'Start sharing, then check for the update on the Vita. Both must be on the same network.')
        self.share_button = self.gloss(body, 'Start sharing', self.wifi_toggle, size='normal')
        vs.Tooltip(self.share_button, 'Serves the chosen build and its signed manifest on this PC\'s address and port.')
        self.share_button.pack(side='left')
        ttk.Label(body, textvariable=self.wifi_status, style='Card.TLabel', wraplength=vs.px(420), justify='left').pack(side='left', padx=(vs.px(10), 0))
        side = vs.Plate(columns, style='Card.TFrame', padding=(12, 10))
        side.pack(side='left', padx=(vs.px(12), 0), anchor='n')
        self.recolor.append(side.retheme)
        s = side.inner
        ttk.Label(s, text='On the Vita', style='CardTitle.TLabel').pack(anchor='w')
        for n, line in enumerate(('Settings > System > Check for lumaXMB update.', 'Wait for “verified”, then fully close lumaXMB.', 'Test Utility > Maintenance > Install staged XMB update, then confirm.'), 1):
            row = ttk.Frame(s, style='Card.TFrame')
            row.pack(fill='x', pady=(vs.px(4), 0))
            ttk.Label(row, text=f'{n}', style='CardTitle.TLabel', width=2).pack(side='left', anchor='n')
            ttk.Label(row, text=line, style='Card.TLabel', wraplength=vs.px(210), justify='left').pack(side='left', anchor='w')
        ttk.Separator(s).pack(fill='x', pady=vs.px(8))
        ttk.Label(s, text='Windows may ask to allow this app on private networks. Only the chosen VPK and its signed manifest are served. “Sent” is not proof of installation; the Vita reports verification and installation itself.', style='CardMuted.TLabel', wraplength=vs.px(240), justify='left').pack(anchor='w')
    def wifi_browse(self):
        chosen = filedialog.askopenfilename(title='Choose lumaXMB build', filetypes=[('Vita application', '*.vpk')])
        if chosen:
            self.wifi_package.set(chosen)
            self.wifi_details.set('Package will be validated before sharing.')
    def wifi_from_install(self):
        apps = ([self.simple_pkg] if self.simple_pkg and self.simple_pkg.kind == 'app' else []) or [p for p in self.packages.values() if p.kind == 'app']
        if not apps:
            messagebox.showinfo('lumaXMB Companion', 'Choose the main lumaXMB VPK on the Install or Packages tab first.')
            return
        else:
            self.wifi_package.set(str(apps[0].path))
            self.wifi_details.set(f'{apps[0].label}, {human(apps[0].size)}, SHA-256 {apps[0].sha256[:16]}…')
    def wifi_pair_folder(self):
        folder = filedialog.askdirectory(title='Choose the VitaShell USB storage root (ux0:)', initialdir='I:/' if os.name == 'nt' else str(Path.home()))
        if not folder:
            return
        address, port = (self.wifi_address.get().strip(), self.wifi_port.get().strip())
        def work(report):
            self.store.set(address=address, port=int(port))
            return updater_core.pair_usb(folder, address, int(port), self.key)
        self.run('Writing the pairing file…', work, lambda path: self.status.set(f'Pairing saved and read back: {path}. Disconnect USB, then use Wi-Fi.'))
    def wifi_toggle(self):
        if self.server:
            server, self.server = (self.server, None)
            def done(_):
                self.share_button.set_text('Start sharing')
                self.wifi_status.set('Sharing stopped.')
            self.run('Stopping…', lambda report: server.close(), done)
            return
        else:
            path, address, port = (self.wifi_package.get().strip(), self.wifi_address.get().strip(), self.wifi_port.get().strip())
            if not path:
                messagebox.showinfo('lumaXMB Companion', 'Choose the lumaXMB VPK to share.')
                return
            else:
                def work(report):
                    report('Checking package identity, contents and checksums…')
                    payload, meta = updater_core.snapshot_package(path)
                    return (updater_core.UpdateServer(payload, meta, address, int(port), self.key, lambda text: self.post('server', text)), meta)
                def done(result):
                    self.server, meta = result
                    self.share_button.set_text('Stop sharing')
                    self.wifi_details.set(f"Version {meta['version']}, {meta['size'] / 1048576:.1f} MiB, SHA-256 {meta['sha'][:16]}…")
                    self.wifi_status.set(f'Ready at {address}:{port}. Check for the update on the Vita.')
                    self.store.set(wifi_package=path, address=address, port=int(port))
                self.run('Starting the update server…', work, done)
    QUICK = ('Global preset', 'Coordinated colours', 'Gradient preset', 'Animation design', 'Wave design', 'Wave colour', 'Animation speed')
    def themes_tab(self):
        # ***<module>.App.themes_tab: Failure: Compilation Error
        page = ttk.Frame(self.book, style='Panel.TFrame', padding=(vs.px(12), vs.px(10)))
        self.book.add(page, text='Themes')
        self.icons = {}
        self.sounds = {}
        self.pack_path = None
        self.theme_name = tk.StringVar(value='My lumaXMB theme')
        top = ttk.Frame(page, style='Panel.TFrame')
        top.pack(fill='x')
        view = ttk.Frame(top, style='Panel.TFrame')
        view.pack(side='left', anchor='n')
        self.preview_size = (vs.px(480), vs.px(272))
        self.preview = wave_preview.Preview(self.preview_size, scale=1, crop=(0, 544))
        bezel = vs.Bezel(view, *self.preview_size)
        bezel.pack(anchor='w')
        self.recolor.append(bezel.retheme)
        self.preview_label = bezel.screen
        self._photo = None
        self._preview_t0 = time.monotonic()
        self.preview_caption = ttk.Label(view, text='', style='Spec.TLabel', wraplength=self.preview_size[0], justify='left')
        self.preview_caption.pack(anchor='w', pady=(vs.px(3), 0))
        quick = vs.Plate(top, style='Card.TFrame', padding=(10, 8))
        quick.pack(side='left', fill='both', expand=True, padx=(vs.px(12), 0))
        self.recolor.append(quick.retheme)
        q = quick.inner
        ttk.Label(q, text='Look & feel', style='CardTitle.TLabel').pack(anchor='w')
        ttk.Label(q, text='Same options and names as Settings on the Vita. Everything else is below.', style='CardMuted.TLabel', wraplength=vs.px(400), justify='left').pack(anchor='w', pady=(0, vs.px(4)))
        self.quick_rows = ttk.Frame(q, style='Card.TFrame')
        self.quick_rows.pack(fill='x')
        ttk.Separator(q).pack(fill='x', pady=vs.px(6))
        name_row = ttk.Frame(q, style='Card.TFrame')
        name_row.pack(fill='x')
        ttk.Label(name_row, text='Pack name', style='Card.TLabel').pack(side='left')
        ttk.Entry(name_row, textvariable=self.theme_name).pack(side='left', fill='x', expand=True, padx=(vs.px(6), 0))
        vita_row = ttk.Frame(q, style='Card.TFrame')
        vita_row.pack(fill='x', pady=(vs.px(6), 0))
        load = ttk.Button(vita_row, text='Load from Vita', style='Primary.TButton', command=lambda: self.safe(self.load_from_vita))
        load.pack(side='left')
        vs.Tooltip(load, 'Reads the look that is on the connected Vita right now (its settings file) into this editor. Nothing is written.')
        save = ttk.Button(vita_row, text='Save preset on Vita', command=lambda: self.safe(self.save_preset_on_vita))
        save.pack(side='left', padx=(vs.px(5), 0))
        vs.Tooltip(save, 'Writes this design as a named preset the console lists under Themes & presets. Existing presets are never overwritten.')
        actions = ttk.Frame(q, style='Card.TFrame')
        actions.pack(fill='x', pady=(vs.px(4), 0))
        send = self.gloss(actions, 'Send to Vita', lambda: self.safe(self.send_pack), size='normal')
        send.pack(side='left')
        vs.Tooltip(send, 'Exports the pack, copies it to the connected Vita\'s theme slot and reads it back.')
        for text, fn in [('Import…', self.import_pack), ('Export…', self.export_pack)]:
            ttk.Button(actions, text=text, command=lambda f=fn: self.safe(f)).pack(side='left', padx=(vs.px(5), 0))
        ttk.Button(actions, text='Reset', style='Link.TButton', command=lambda: self.safe(self.reset_design)).pack(side='right')
        self.slot_label = ttk.Label(q, text='', style='CardCaption.TLabel', wraplength=vs.px(400), justify='left')
        self.slot_label.pack(anchor='w', pady=(vs.px(4), 0))
        book = ttk.Notebook(page, style='Inner.TNotebook')
        book.pack(fill='both', expand=True, pady=(vs.px(8), 0))
        self.theme_book = book
        book.bind('<Button-1>', lambda e: self.veil_tab_click(book, e), add='+')
        book.bind('<<NotebookTabChanged>>', self.inner_tab_changed, add='+')
        settings_page, iconpage, soundpage = (ttk.Frame(book, style='Panel.TFrame') for _ in range(3))
        for p, n in [(settings_page, 'All settings'), (iconpage, 'Icons'), (soundpage, 'Sounds')]:
            book.add(p, text=n)
        self.settings_ui(settings_page)
        self.assets_ui(iconpage, companion_core.ICONS, self.icons, 'icon')
        self.assets_ui(soundpage, companion_core.SOUNDS, self.sounds, 'sound')
        self.show_quick()
        self.refresh_slot_label()
    def refresh_slot_label(self):
        slot = self.model.g('VP_THEME_PACK')
        self.slot_label.configure(text=f'Asset pack slot {slot}' if slot else 'Asset pack slot: none. Set Community asset pack under Themes & presets before sending.')
    def setting_row(self, parent, r, st, card=False, name_width=30):
        """One menu row as on the console: name, value, ◄ ►, and a picker for long lists or wide sliders."""
        editable = self.model.editable(st)
        style = ('Card.TLabel' if card else 'Panel.TLabel') if editable else 'CardMuted.TLabel' if card else 'Muted.TLabel'
        ttk.Label(parent, text=st['name'], style=style, width=name_width).grid(row=r, column=0, sticky='w', padx=(vs.px(2), vs.px(6)), pady=vs.px(1))
        value = ttk.Label(parent, text=self.model.value_text(st), style=style, anchor='w')
        value.grid(row=r, column=1, sticky='ew', pady=vs.px(1))
        row = dict(value=value, suffix='')
        if not editable:
            return row
        else:
            ttk.Button(parent, text='◄', style='Mini.TButton', command=lambda s=st: self.cycle(s, (-1))).grid(row=r, column=2, padx=(vs.px(4), 1), pady=1)
            ttk.Button(parent, text='►', style='Mini.TButton', command=lambda s=st: self.cycle(s, 1)).grid(row=r, column=3, padx=(0, vs.px(2)), pady=1)
            if self.model.choices(st) is not None or (st['key'] >= 0 and FIELDS[sm.INDEX_KEY[st['key']]]['max'] - FIELDS[sm.INDEX_KEY[st['key']]]['min'] > 12):
                value.configure(cursor='hand2')
                value.bind('<Button-1>', lambda e, s=st: self.pick_setting(s))
                hover = 'Hover.Card.TLabel' if card else 'Hover.Panel.TLabel'
                value.bind('<Enter>', lambda e, v=value: v.configure(style=hover))
                value.bind('<Leave>', lambda e, v=value, s=style: v.configure(style=s))
                if card:
                    row['suffix'] = '  ▾'
                    value.configure(text=value.cget('text') + row['suffix'])
                    return row
                else:
                    ttk.Button(parent, text='Choose…', style='PanelLink.TButton', command=lambda s=st: self.pick_setting(s)).grid(row=r, column=4)
            return row
    def refresh_rows(self, parent, sts, card=False, name_width=30):
        """Rows are built once per visible set and only their values change afterwards: rebuilding a hundred\n        ttk widgets on every arrow click is what made the sheet feel sluggish."""
        # ***<module>.App.refresh_rows: Failure: Different bytecode
        cache = self.__dict__.setdefault('_row_cache', {})
        keys = [(st['key'], st['name'], self.model.editable(st)) for st in sts]
        entry = cache.get(str(parent))
        if entry and entry['keys'] == keys:
            for st, row in zip(sts, entry['rows']):
                row['value'].configure(text=self.model.value_text(st) + row['suffix'])
            return False
        else:
            for child in parent.winfo_children():
                child.destroy()
            parent.columnconfigure(1, weight=1)
            cache[str(parent)] = dict(keys=keys, rows=[self.setting_row(parent, r, st, card, name_width) for r, st in enumerate(sts)])
            return True
    def show_quick(self):
        seen = {}
        for st in sm.SETTINGS['settings']:
            if st['name'] in self.QUICK and st['name'] not in seen and self.model.visible(st):
                        seen[st['name']] = st
        self.refresh_rows(self.quick_rows, [seen[n] for n in self.QUICK if n in seen], card=True, name_width=19)
    def settings_ui(self, parent):
        # ***<module>.App.settings_ui: Failure: Compilation Error
        parent.columnconfigure(1, weight=1)
        parent.rowconfigure(0, weight=1)
        left = ttk.Frame(parent, style='Panel.TFrame', padding=(vs.px(8), vs.px(6)))
        left.grid(row=0, column=0, sticky='nsw')
        group_well = vs.Well(left)
        self.recolor.append(group_well.retheme)
        self.group_box = tk.Listbox(group_well.inner, height=8, width=22, exportselection=False, relief='flat', bd=0, highlightthickness=0, font=self.fonts['body'], activestyle='none')
        self.group_box.pack(fill='both', expand=True, padx=(vs.px(2), 0))
        group_well.pack(fill='y', expand=True)
        self.recolor.append(lambda: self.group_box.configure(**vs.listbox_colors()))
        self.recolor[(-1)]()
        for gid, name, detail in self.model.groups():
            self.group_box.insert('end', name)
        self.group_box.bind('<<ListboxSelect>>', lambda e: self.show_group())
        right = ttk.Frame(parent, style='Panel.TFrame', padding=(vs.px(8), vs.px(6)))
        right.grid(row=0, column=1, sticky='nsew')
        right.columnconfigure(0, weight=1)
        right.rowconfigure(2, weight=1)
        self.group_title = ttk.Label(right, text='', style='Panel.TLabel', font=self.fonts['subtitle'])
        self.group_title.grid(row=0, column=0, sticky='w')
        self.group_detail = ttk.Label(right, text='', style='Muted.TLabel', justify='left')
        self.group_detail.grid(row=1, column=0, columnspan=2, sticky='w')
        right.bind('<Configure>', lambda e: self.group_detail.configure(wraplength=max(200, e.width - vs.px(30))))
        rows_well = vs.Well(right, bg_key='panel')
        self.recolor.append(rows_well.retheme)
        rows_well.grid(row=2, column=0, sticky='nsew', pady=(vs.px(4), 0))
        self.rows_canvas = tk.Canvas(rows_well.inner, highlightthickness=0, bd=0)
        self.rows_canvas.pack(fill='both', expand=True, padx=vs.px(4), pady=vs.px(3))
        self.rows_scroll = ttk.Scrollbar(right, orient='vertical', command=self.rows_canvas.yview)
        self.rows_scroll.grid(row=2, column=1, sticky='ns', pady=(vs.px(4), 0))
        self.rows_canvas.configure(yscrollcommand=self.rows_scroll.set)
        self.rows_frame = ttk.Frame(self.rows_canvas, style='Panel.TFrame')
        self.rows_window = self.rows_canvas.create_window((0, 0), window=self.rows_frame, anchor='nw')
        self.rows_frame.bind('<Configure>', lambda e: self.rows_canvas.configure(scrollregion=self.rows_canvas.bbox('all')))
        self.rows_canvas.bind('<Configure>', lambda e: self.rows_canvas.itemconfigure(self.rows_window, width=e.width))
        self.rows_canvas.bind('<Enter>', lambda e: self.rows_canvas.bind_all('<MouseWheel>', lambda ev: self.rows_canvas.yview_scroll(int(-ev.delta / 120), 'units')))
        self.rows_canvas.bind('<Leave>', lambda e: self.rows_canvas.unbind_all('<MouseWheel>'))
        self.recolor.append(lambda: self.rows_canvas.configure(bg=vs.PANEL))
        self.recolor[(-1)]()
        self.group_box.selection_set(0)
        self.show_group()
    def current_group(self):
        sel = self.group_box.curselection()
        return self.model.groups()[sel[0] if sel else 0]
    def show_group(self):
        gid, name, detail = self.current_group()
        changed = getattr(self, '_shown_gid', None) != gid
        def change():
            # ***<module>.App.show_group.change: Failure: Different control flow
            self.group_title.configure(text=name.upper())
            self.group_detail.configure(text=detail)
            rebuilt = self.refresh_rows(self.rows_frame, self.model.settings_for(gid))
            if rebuilt or changed:
                self.rows_canvas.yview_moveto(0)
        if changed and self.rows_canvas.winfo_ismapped():
            self.veil_change(self.rows_canvas, change, 280)
            self.status_rule.sweep()
            self._shown_gid = gid
        else:
            change()
            self._shown_gid = gid
    def cycle(self, setting, direction):
        if self.model.change(setting, direction):
            self.after_change(setting)
    def after_change(self, setting):
        self.model.clamp_all()
        self.show_group()
        self.show_quick()
        self.refresh_slot_label()
        self.status.set(f"{setting['name']}: {self.model.value_text(setting)}")
    def dialog(self, title, width, height):
        """A modal, finish-styled window centred over the companion."""
        w = tk.Toplevel(self)
        w.withdraw()
        w.title(title)
        w.configure(bg=vs.PANEL)
        w.transient(self)
        w.resizable(True, True)
        w.minsize(vs.px(300), vs.px(200))
        self.update_idletasks()
        x = self.winfo_rootx() + (self.winfo_width() - width) // 2
        y = self.winfo_rooty() + (self.winfo_height() - height) // 3
        w.geometry(f'{width}x{height}+{max(0, x)}+{max(0, y)}')
        w.attributes('-alpha', 0.0)
        w.deiconify()
        w.update_idletasks()
        if not w.winfo_viewable():
            w.transient('')
            w.deiconify()
            w.lift()
            w.update_idletasks()
        vs.style_title_bar(w, self.theme)
        if self.topmost:
            w.attributes('-topmost', True)
        vs.fade_window(w, 0.0, 1.0, 150)
        try:
            w.grab_set()
        except tk.TclError:
            pass
        w.focus_force()
        return w
    def pick_setting(self, setting):
        """Picker in the manner of the console: the real option names (filtered as you type) or a slider for\n        values. Both preview live while you browse; Cancel or Esc puts everything back."""
        snapshot = (list(self.model.v), list(self.model.prefs))
        def restore():
            if not self.winfo_exists() or not getattr(self, 'group_box', None) or (not self.group_box.winfo_exists()):
                return None
            else:
                self.model.v[:], self.model.prefs[:] = (snapshot[0], snapshot[1])
                self.model.revision += 1
                self.after_change(setting)
        choices = self.model.choices(setting)
        if choices is None:
            self.pick_value(setting, restore)
            return
        else:
            labels, current = choices
            w = self.dialog(setting['name'], vs.px(380), vs.px(470))
            ttk.Label(w, text=setting['name'], style='Heading.TLabel').pack(anchor='w', padx=vs.px(12), pady=(vs.px(10), 0))
            ttk.Label(w, text=self.model.hint(setting) or 'Type to filter. Arrow keys preview, Enter applies, Esc cancels.', style='Muted.TLabel', wraplength=vs.px(350)).pack(anchor='w', padx=vs.px(12), pady=(0, vs.px(6)))
            query = tk.StringVar()
            search = ttk.Entry(w, textvariable=query)
            search.pack(fill='x', padx=vs.px(12), pady=(0, vs.px(6)))
            frame = ttk.Frame(w, style='Panel.TFrame')
            frame.pack(fill='both', expand=True, padx=vs.px(12))
            box = tk.Listbox(frame, exportselection=False, relief='flat', bd=0, highlightthickness=1, font=self.fonts['body'], activestyle='none', **vs.listbox_colors())
            scroll = ttk.Scrollbar(frame, orient='vertical', command=box.yview)
            box.configure(yscrollcommand=scroll.set)
            box.pack(side='left', fill='both', expand=True)
            scroll.pack(side='left', fill='y')
            shown = []
            def fill(*_):
                q = query.get().strip().lower()
                box.delete(0, 'end')
                shown.clear()
                for index, label in enumerate(labels):
                    if not q or q in label.lower():
                        shown.append(index)
                        box.insert('end', label + ('   •' if index == current else ''))
                if shown:
                    row = shown.index(current) if current in shown else 0
                    box.selection_set(row)
                    box.see(row)
            query.trace_add('write', fill)
            fill()
            state = {'applied': False}
            def preview(event=None):
                sel = box.curselection()
                if sel:
                    self.model.pick(setting, shown[sel[0]])
                    self.after_change(setting)
            def apply(event=None):
                if box.curselection():
                    preview()
                    state['applied'] = True
                w.destroy()
            def cancel(event=None):
                w.destroy()
            def move(delta):
                if not shown:
                    return 'break'
                else:
                    sel = box.curselection()
                    row = max(0, min(len(shown) - 1, (sel[0] if sel else (-1)) + delta))
                    box.selection_clear(0, 'end')
                    box.selection_set(row)
                    box.see(row)
                    preview()
                    return 'break'
            box.bind('<<ListboxSelect>>', preview)
            box.bind('<Double-Button-1>', apply)
            for widget in [box, search, w]:
                widget.bind('<Return>', apply)
                widget.bind('<Escape>', cancel)
            search.bind('<Down>', lambda e: move(1))
            search.bind('<Up>', lambda e: move((-1)))
            row = ttk.Frame(w, style='Panel.TFrame')
            row.pack(fill='x', padx=vs.px(12), pady=vs.px(8))
            ttk.Button(row, text='Apply', style='Primary.TButton', command=apply).pack(side='left')
            ttk.Button(row, text='Cancel', command=cancel).pack(side='left', padx=vs.px(6))
            ttk.Label(row, text=f'{len(labels)} options', style='Caption.TLabel').pack(side='right')
            w.protocol('WM_DELETE_WINDOW', cancel)
            w.bind('<Destroy>', lambda e: None if e.widget is not w or state['applied'] else restore())
            search.focus_set()
    def pick_value(self, setting, restore):
        """Slider for a numeric setting, snapped to its step; the preview follows while dragging."""
        # ***<module>.App.pick_value: Failure: Different bytecode
        f = FIELDS[sm.INDEX_KEY[setting['key']]]
        lo, hi, step = (f['min'], f['max'], max(1, setting.get('step', 1)))
        w = self.dialog(setting['name'], vs.px(400), vs.px(210))
        ttk.Label(w, text=setting['name'], style='Heading.TLabel').pack(anchor='w', padx=vs.px(12), pady=(vs.px(10), 0))
        ttk.Label(w, text=f'{lo} to {hi}, in steps of {step}. Enter applies, Esc cancels.', style='Muted.TLabel').pack(anchor='w', padx=vs.px(12))
        value = tk.IntVar(value=self.model.v[setting['key']])
        row = ttk.Frame(w, style='Panel.TFrame')
        row.pack(fill='x', padx=vs.px(12), pady=vs.px(10))
        state = {'applied': False, 'busy': False}
        def set_value(v):
            if state['busy']:
                return
            else:
                state['busy'] = True
                v = max(lo, min(hi, lo + round((float(v) - lo) / step) * step))
                value.set(v)
                if self.model.v[setting['key']] != v and self.model.set_value(setting, v):
                        self.after_change(setting)
                state['busy'] = False
        scale = ttk.Scale(row, from_=lo, to=hi, orient='horizontal', command=set_value)
        scale.set(value.get())
        scale.pack(side='left', fill='x', expand=True)
        spin = ttk.Spinbox(row, from_=lo, to=hi, increment=step, textvariable=value, width=7, command=lambda: (scale.set(value.get()), set_value(value.get())))
        spin.pack(side='left', padx=(vs.px(8), 0))
        def typed(event=None):
            try:
                v = int(spin.get())
            except ValueError:
                return None
            scale.set(v)
            set_value(v)
        def apply(event=None):
            typed()
            state['applied'] = True
            w.destroy()
        def cancel(event=None):
            w.destroy()
        spin.bind('<FocusOut>', typed)
        for widget in [w, spin, scale]:
            widget.bind('<Return>', apply)
            widget.bind('<Escape>', cancel)
        buttons = ttk.Frame(w, style='Panel.TFrame')
        buttons.pack(fill='x', padx=vs.px(12), pady=vs.px(8))
        ttk.Button(buttons, text='Apply', style='Primary.TButton', command=apply).pack(side='left')
        ttk.Button(buttons, text='Cancel', command=cancel).pack(side='left', padx=vs.px(6))
        w.protocol('WM_DELETE_WINDOW', cancel)
        w.bind('<Destroy>', lambda e: None if e.widget is not w or state['applied'] else restore())
        scale.focus_set()
    def safe(self, fn):
        try:
            fn()
        except Exception as error:
            messagebox.showerror('lumaXMB Companion', str(error))
            self.status.set(str(error))
            return None
    def preview_visible(self):
        try:
            return self.book.tab(self.book.select(), 'text') == 'Themes' and self.winfo_viewable()
        except tk.TclError:
            return False
    def render_preview_now(self):
        """Synchronous frame (smoke test and first paint); the live preview renders off the UI thread."""
        t = time.monotonic() - self._preview_t0
        img = self.preview.frame(self.model.v, FIELDS, self.model.theme, t)
        self._photo = ImageTk.PhotoImage(img)
        self.preview_label.configure(image=self._photo)
        self.update_preview_caption()
    def update_preview_caption(self):
        c = wave_preview.resolve(self.model.v, FIELDS, self.model.theme)
        theme = sm.THEMES[self.model.theme]['name']
        design = sm.SETTINGS['animation_design_names'][6 if c['kind'] == 0 and c['style'] == 8 else c['kind']]
        if c['kind'] == 0 and c['style'] != 8:
                design += f" · {wave_preview.WAVE_DESIGNS[c['style']]}"
        gp = self.model.g('VP_GLOBAL_PRESET')
        preset = 'Custom' if gp < 0 else sm.GP['names'][gp]
        self.preview_caption.configure(text=f"GLOBAL PRESET / {preset}    COORDINATED COLOURS / {theme}    ANIMATION / {design}    {('REDUCED MOTION' if c['reduced'] else f"SPEED / {int(c['speed'] * 100)}%")}")
    def preview_tick(self):
        """Show the last finished frame and start the next one on a worker thread, so dragging, typing\n        and clicking never wait for the wave. Only Tk calls stay on this thread."""
        if not hasattr(self, '_preview_job'):
            self._preview_job, self._preview_frame, self._preview_error, self._caption_key, self._preview_key = (None, None, None, None, None)
            self._preview_proc, self._preview_proc_failed, self._preview_frames = (None, False, 0)
        if self.preview_visible() and (not self.busy):
                if self._preview_proc is None and (not self._preview_proc_failed) and (not getattr(self, '_preview_proc_starting', False)):
                            self.start_preview_process()
                frame = None
                if self._preview_proc is not None:
                    got = self._preview_proc.poll()
                    if got is not None:
                        if got[0] == 'error':
                            self._preview_error = got[1]
                            if not self._preview_proc.alive():
                                self._preview_proc, self._preview_proc_failed = (None, True)
                        else:
                            frame = Image.frombytes('RGB', got[0], got[1])
                            self._preview_frames += 1
                else:
                    frame, self._preview_frame = (self._preview_frame, None)
                if frame is not None:
                    self._photo = ImageTk.PhotoImage(frame)
                    self.preview_label.configure(image=self._photo)
                if self._preview_error:
                    self.preview_caption.configure(text=f'Preview error: {self._preview_error}')
                    self._preview_error = None
                else:
                    key = (tuple(self.model.v), self.model.theme)
                    if key != self._caption_key:
                        self._caption_key = key
                        self.update_preview_caption()
                idle = self._preview_proc.pending is None if self._preview_proc is not None else self._preview_job is None or not self._preview_job.is_alive()
                if idle and (vs.ACTIVE or self._photo is None):
                        values, theme, t = (list(self.model.v), self.model.theme, time.monotonic() - self._preview_t0)
                        try:
                            c = wave_preview.resolve(values, FIELDS, theme)
                            still = c['reduced'] or (c['speed'] <= 0 and (not c['breath']) and (not c['particles']))
                        except Exception:
                            still = False
                        key = (tuple(values), theme) if still else None
                        if key is None or key != self._preview_key:
                            self._preview_key = key
                            if self._preview_proc is not None:
                                try:
                                    self._preview_proc.request(values, theme, t)
                                except Exception as error:
                                    self.log.warning('preview process lost (%s); rendering on a thread', error)
                                    self._preview_proc, self._preview_proc_failed = (None, True)
                            else:
                                def work():
                                    # ***<module>.App.preview_tick.work: Failure: Different control flow
                                    try:
                                        self._preview_frame = self.preview.frame(values, FIELDS, theme, t)
                                    except Exception as error:
                                        self._preview_error = str(error)
                                self._preview_job = threading.Thread(target=work, daemon=True)
                                self._preview_job.start()
        self.after(40 if vs.ACTIVE else 400, self.preview_tick)
    def start_preview_process(self):
        """Spawning the preview process takes a few hundred milliseconds; done on a thread so no click waits."""
        if not hasattr(self, '_preview_job'):
            self._preview_job, self._preview_frame, self._preview_error, self._caption_key, self._preview_key = (None, None, None, None, None)
            self._preview_proc, self._preview_proc_failed, self._preview_frames = (None, False, 0)
        self._preview_proc_starting = True
        def work():
            try:
                proc = preview_worker.PreviewProcess(self.preview_size, (0, 544), FIELDS)
            except Exception as error:
                self._preview_proc_failed = True
                self.log.warning('preview process not started (%s); rendering on a thread', error)
            else:
                self._preview_proc = proc
            self._preview_proc_starting = False
        threading.Thread(target=work, daemon=True, name='preview-start').start()
    def stop_preview(self):
        proc = getattr(self, '_preview_proc', None)
        if proc is not None:
            self._preview_proc = None
            proc.stop()
    def logs_tab(self):
        # ***<module>.App.logs_tab: Failure: Compilation Error
        page = ttk.Frame(self.book, style='Panel.TFrame', padding=(vs.px(14), vs.px(10)))
        self.book.add(page, text='Logs')
        self.log_items, self.last_bundle, self.current_log = ([], None, None)
        self.log_root = Path(self.store.get('log_root', '') or logs_core.default_root())
        ttk.Label(page, text='Logs & diagnostics', style='Heading.TLabel').pack(anchor='w')
        ttk.Label(page, text='For crash reports and alpha testing: lumaXMB\'s logs and exit diagnostics, HENkaku crash dumps and the Test Utility\'s records, pulled from the Vita into one dated bundle with a report you can attach. Nothing on the Vita changes unless you ask to remove pulled files.', style='Muted.TLabel', wraplength=vs.px(920), justify='left').pack(anchor='w', pady=(0, vs.px(8)))
        columns = ttk.Frame(page, style='Panel.TFrame')
        columns.pack(fill='both', expand=True)
        columns.columnconfigure(0, weight=2)
        columns.columnconfigure(1, weight=3)
        columns.rowconfigure(0, weight=1)
        left = vs.Plate(columns, style='Card.TFrame', padding=(10, 8))
        left.grid(row=0, column=0, sticky='nsew', padx=(0, vs.px(10)))
        self.recolor.append(left.retheme)
        L = left.inner
        L.rowconfigure(1, weight=1)
        L.columnconfigure(0, weight=1)
        ttk.Label(L, text='On the Vita', style='CardTitle.TLabel').grid(row=0, column=0, sticky='w')
        well = vs.Well(L)
        well.grid(row=1, column=0, sticky='nsew', pady=(vs.px(4), vs.px(6)))
        self.recolor.append(well.retheme)
        self.log_tree = ttk.Treeview(well.inner, columns=('size', 'note'), show='tree headings', selectmode='extended', height=9)
        self.log_tree.heading('#0', text='File')
        self.log_tree.heading('size', text='Size')
        self.log_tree.heading('note', text='About')
        self.log_tree.column('#0', width=vs.px(190), stretch=True)
        self.log_tree.column('size', width=vs.px(64), anchor='e', stretch=False)
        self.log_tree.column('note', width=vs.px(150), stretch=True)
        self.log_tree.pack(side='left', fill='both', expand=True)
        ttk.Scrollbar(well.inner, orient='vertical', command=self.log_tree.yview).pack(side='right', fill='y')
        self.log_tree.bind('<<TreeviewSelect>>', lambda e: self.show_log_item())
        row = ttk.Frame(L, style='Card.TFrame')
        row.grid(row=2, column=0, sticky='ew')
        b = ttk.Button(row, text='Refresh', command=self.refresh_logs)
        b.pack(side='left')
        vs.Tooltip(b, 'Lists what the connected Vita has right now. Read-only.')
        b = ttk.Button(row, text='Pull selected', command=lambda: self.pull_logs(True))
        b.pack(side='left', padx=(vs.px(5), 0))
        vs.Tooltip(b, 'Copies the selected files (or whole groups) into a dated bundle with report.txt and a zip.')
        b = ttk.Button(row, text='Pull everything', style='Primary.TButton', command=lambda: self.pull_logs(False))
        b.pack(side='left', padx=(vs.px(5), 0))
        vs.Tooltip(b, 'Copies every listed file into a dated bundle with report.txt and a zip to attach to a bug report.')
        self.log_empty = ttk.Label(L, text='Connect a Vita; its logs are listed here.', style='CardMuted.TLabel', wraplength=vs.px(380), justify='left')
        self.log_empty.grid(row=3, column=0, sticky='w', pady=(vs.px(6), 0))
        right = vs.Plate(columns, style='Card.TFrame', padding=(10, 8))
        right.grid(row=0, column=1, sticky='nsew')
        self.recolor.append(right.retheme)
        R = right.inner
        R.rowconfigure(1, weight=1)
        R.columnconfigure(0, weight=1)
        head = ttk.Frame(R, style='Card.TFrame')
        head.grid(row=0, column=0, sticky='ew')
        self.log_view_title = ttk.Label(head, text='Viewer', style='CardTitle.TLabel')
        self.log_view_title.pack(side='left')
        self.log_follow = tk.BooleanVar(value=False)
        follow = ttk.Checkbutton(head, text='Follow', variable=self.log_follow, style='Card.TCheckbutton', command=self.log_follow_tick)
        follow.pack(side='right')
        vs.Tooltip(follow, 'Re-reads the shown log every few seconds while the Vita is connected, to watch a test as it runs.')
        vwell = vs.Well(R)
        vwell.grid(row=1, column=0, sticky='nsew', pady=(vs.px(4), vs.px(6)))
        self.recolor.append(vwell.retheme)
        self.log_text = tk.Text(vwell.inner, wrap='none', bd=0, padx=vs.px(6), pady=vs.px(4), font=self.fonts['mono'], state='disabled', highlightthickness=0)
        self.log_text.pack(side='left', fill='both', expand=True)
        ttk.Scrollbar(vwell.inner, orient='vertical', command=self.log_text.yview).pack(side='right', fill='y')
        self.log_text.configure(yscrollcommand=lambda *a: None)
        self.recolor.append(lambda: self.log_text.configure(bg=vs.FIELD, fg=vs.INK, insertbackground=vs.INK, selectbackground=vs.SELECT))
        self.recolor[(-1)]()
        self.set_log_text('Select a file on the left to read it here. Crash dumps and binary records are described, not shown.')
        bottom = ttk.Frame(R, style='Card.TFrame')
        bottom.grid(row=2, column=0, sticky='ew')
        self.bundle_label = ttk.Label(bottom, text=f'Bundles go to {self.log_root}', style='CardMuted.TLabel', wraplength=vs.px(480), justify='left')
        self.bundle_label.pack(anchor='w')
        row2 = ttk.Frame(bottom, style='Card.TFrame')
        row2.pack(fill='x', pady=(vs.px(4), 0))
        b = ttk.Button(row2, text='Open bundle folder', command=self.open_bundle)
        b.pack(side='left')
        vs.Tooltip(b, 'Opens the last bundle, or the folder bundles are kept in.')
        ttk.Button(row2, text='Choose folder…', style='Link.TButton', command=self.choose_log_root).pack(side='left', padx=(vs.px(4), 0))
        self.remove_logs_button = ttk.Button(row2, text='Remove pulled from Vita…', command=self.remove_pulled_logs)
        self.remove_logs_button.pack(side='right')
        self.remove_logs_button.state(['disabled'])
        vs.Tooltip(self.remove_logs_button, 'Deletes only logs and crash dumps from the last bundle, and each only if the Vita\'s copy still matches the pulled one. Asks first.')
        self.book.bind('<<NotebookTabChanged>>', self.logs_tab_shown, add='+')
    def set_log_text(self, text):
        self.log_text.configure(state='normal')
        self.log_text.delete('1.0', 'end')
        self.log_text.insert('end', text)
        self.log_text.configure(state='disabled')
        self.log_text.see('end')
    def fill_log_tree(self):
        tree = self.log_tree
        tree.delete(*tree.get_children())
        for g in logs_core.GROUPS:
            group_items = [i for i in self.log_items if i['group'] == g]
            parent = tree.insert('', 'end', iid=f'group:{g}', text=f'{g} ({len(group_items)})', open=True)
            for it in group_items:
                tree.insert(parent, 'end', iid=it['remote'], text=it['name'], values=(human(it['size']), it['note']))
        if self.log_items:
            dumps = sum((1 for i in self.log_items if i['kind'] == 'dump'))
            self.log_empty.configure(text=f"{len(self.log_items)} file(s), {human(sum((i['size'] for i in self.log_items)))}." + (f' {dumps} crash dump(s): worth pulling.' if dumps else ' No crash dumps.'))
        else:
            self.log_empty.configure(text='Nothing logged on this Vita yet.' if self.target else 'Connect a Vita; its logs are listed here.')
    def selected_log_items(self):
        wanted = set()
        for iid in self.log_tree.selection():
            if iid.startswith('group:'):
                wanted.update(self.log_tree.get_children(iid))
            else:
                wanted.add(iid)
        return [i for i in self.log_items if i['remote'] in wanted]
    def logs_tab_shown(self, e=None):
        try:
            shown = self.book.tab(self.book.select(), 'text') == 'Logs'
        except tk.TclError:
            return None
        if shown and self.target and (not self.logs_fresh) and (not self.busy) and (not getattr(self, '_warming', False)):
                            self.refresh_logs()
    def refresh_logs(self):
        if not self.need_target():
            return
        else:
            target = self.target
            def done(items):
                self.log_items, self.logs_fresh = (items, True)
                self.fill_log_tree()
                self.status.set(f'{len(items)} log file(s) on the Vita.' if items else 'No logs on the Vita yet.')
            self.run('Looking for logs on the Vita…', lambda report: logs_core.inventory(target), done)
    def show_log_item(self):
        sel = [i for i in self.log_tree.selection() if not i.startswith('group:')]
        it = next((x for x in self.log_items if sel and x['remote'] == sel[0]), None)
        if it is None:
            return
        else:
            self.current_log = it['remote']
            self.log_view_title.configure(text=it['name'])
            if it['kind'] == 'dump':
                self.set_log_text(f"{it['name']}\n{human(it['size'])}\n\nA HENkaku crash dump. Pull it and attach it to the report; vita-parse-core reads it against the matching eboot to show where the crash happened.")
            else:
                if it['kind'] != 'text':
                    self.set_log_text(f"{it['name']}\n{human(it['size'])}\n\nBinary record. Pull it to include it in the bundle.")
                else:
                    self.load_log_text(it, quiet=True)
    def load_log_text(self, it, quiet=True):
        target = self.target
        if target is None:
            return
        else:
            remote = it['remote']
            def done(text):
                if self.current_log == remote:
                    self.set_log_text(text)
            self.run(f"Reading {it['name']}…", lambda report: logs_core.tail(target, remote), done, quiet=quiet)
    def log_follow_tick(self):
        if not self.log_follow.get():
            return
        else:
            it = next((x for x in self.log_items if x['remote'] == self.current_log), None)
            if it and it['kind'] == 'text' and self.target and (not self.busy):
                            self.load_log_text(it, quiet=True)
            self.after(3000, self.log_follow_tick)
    def pull_logs(self, selected_only):
        if not self.need_target():
            return
        items = self.selected_log_items() if selected_only else list(self.log_items)
        if not items:
            messagebox.showinfo('lumaXMB Companion', 'Select files on the left first.' if selected_only else 'Nothing listed yet. Press Refresh.')
            return
        target, root, version = (self.target, self.log_root, VERSION)
        info = dict(installed=self.device.get('installed', {}), paired=self.device.get('paired'), paired_other=self.device.get('paired_other'))
        if self.device.get('look'):
            try:
                info['look_text'] = describe_look(self.device['look']['values'], self.device['look']['prefs'])
            except Exception:
                pass
        def work(report):
            return logs_core.pull(target, items, root, progress=lambda d, t: report(d, t), status=lambda s: report(s), info=info, companion_log=LOG_DIR / 'companion.log', version=version)
        def done(bundle):
            self.last_bundle = bundle
            self.remove_logs_button.state(['!disabled'])
            self.bundle_label.configure(text=f"Last bundle: {bundle['zip']}")
            self.log.info('pulled %d log file(s) into %s', len(bundle['files']), bundle['folder'])
            self.current_log = None
            self.log_view_title.configure(text='report.txt')
            self.set_log_text(Path(bundle['report']).read_text(encoding='utf-8'))
            self.status.set(f"Pulled {len(bundle['files'])} file(s). Attach {Path(bundle['zip']).name} to the report.")
        self.run('Pulling logs from the Vita…', work, done)
    def open_bundle(self):
        folder = Path(self.last_bundle['folder']) if self.last_bundle else self.log_root
        try:
            folder.mkdir(parents=True, exist_ok=True)
            _open_folder(folder)
        except Exception as error:
            messagebox.showinfo('lumaXMB Companion', f'Bundles are in {folder}\n({error})')
            return
    def choose_log_root(self):
        folder = filedialog.askdirectory(title='Where should log bundles go?', initialdir=str(self.log_root))
        if folder:
            self.log_root = Path(folder)
            self.store.set(log_root=str(self.log_root))
            self.bundle_label.configure(text=f'Bundles go to {self.log_root}')
    def remove_pulled_logs(self):
        if not self.need_target() or not self.last_bundle:
            return None
        else:
            candidates = [p for p in self.last_bundle['files'] if p['group'] in logs_core.REMOVABLE and (not p.get('redacted'))]
            if not candidates:
                messagebox.showinfo('lumaXMB Companion', 'The last bundle holds no logs or crash dumps to remove. Settings, diagnostics and Test Utility records are never removed.')
                return
            else:
                names = '\n'.join((p['remote'] for p in candidates))
                if not messagebox.askyesno('Remove from the Vita?', f'These files were pulled into the last bundle. Delete them from the Vita now?\n\n{names}\n\nEach is removed only if it is still identical to the pulled copy. Settings, diagnostics and Test Utility records stay.'):
                    return
                else:
                    target, files = (self.target, self.last_bundle['files'])
                    def done(result):
                        removed, skipped = result
                        self.log.info('removed from the Vita after pulling: %s', removed)
                        self.status.set(f'Removed {len(removed)} file(s) from the Vita; the bundle keeps the copies.')
                        self.refresh_logs()
                    self.run('Removing pulled logs from the Vita…', lambda report: logs_core.remove_pulled(target, files), done)
    def library_tab(self):
        # ***<module>.App.library_tab: Failure: Compilation Error
        page = ttk.Frame(self.book, style='Panel.TFrame', padding=(vs.px(14), vs.px(10)))
        self.book.add(page, text='Media Manager')
        self.library = dict(albums=[], movies=[], photos=[], games=[], roots=[])
        self.library_fresh, self.lib_selected, self._thumb = (False, None, None)
        self.tmdb_key = tk.StringVar(value=self.store.get('tmdb_key', ''))
        self.lib_kind = tk.StringVar(value='games')
        ttk.Label(page, text='lumaXMB Media Manager™', style='Heading.TLabel').pack(anchor='w')
        ttk.Label(page, text='Games, music, photos and video on the Vita, as lumaXMB lists them, with artwork from the sources the app itself uses. Music, movies and photos the companion adds go into its own media folders and can be removed again from here.', style='Muted.TLabel', wraplength=vs.px(920), justify='left').pack(anchor='w', pady=(0, vs.px(6)))
        bar = ttk.Frame(page, style='Panel.TFrame')
        bar.pack(fill='x', pady=(0, vs.px(6)))
        self.lib_kind_buttons = {}
        for key, label in self.LIB_KINDS:
            b = ttk.Radiobutton(bar, text=label, value=key, variable=self.lib_kind, style='Toolbutton', command=self.lib_kind_changed)
            b.pack(side='left', padx=(0, vs.px(2)))
            self.lib_kind_buttons[key] = b
        columns = ttk.Frame(page, style='Panel.TFrame')
        columns.pack(fill='both', expand=True)
        columns.columnconfigure(0, weight=3)
        columns.columnconfigure(1, weight=2)
        columns.rowconfigure(0, weight=1)
        left = vs.Plate(columns, style='Card.TFrame', padding=(10, 8))
        left.grid(row=0, column=0, sticky='nsew', padx=(0, vs.px(10)))
        self.recolor.append(left.retheme)
        L = left.inner
        L.rowconfigure(1, weight=1)
        L.columnconfigure(0, weight=1)
        self.lib_list_title = ttk.Label(L, text='Games on the Vita', style='CardTitle.TLabel')
        self.lib_list_title.grid(row=0, column=0, sticky='w')
        well = vs.Well(L)
        well.grid(row=1, column=0, sticky='nsew', pady=(vs.px(4), vs.px(6)))
        self.recolor.append(well.retheme)
        self.lib_tree = ttk.Treeview(well.inner, columns=('detail', 'art'), show='tree headings', selectmode='browse', height=10)
        self.lib_tree.heading('#0', text='Title')
        self.lib_tree.heading('detail', text='Platform · id')
        self.lib_tree.heading('art', text='Cover')
        self.lib_tree.column('#0', width=vs.px(230), stretch=True)
        self.lib_tree.column('detail', width=vs.px(150), stretch=True)
        self.lib_tree.column('art', width=vs.px(80), stretch=False)
        self.lib_tree.pack(side='left', fill='both', expand=True)
        ttk.Scrollbar(well.inner, orient='vertical', command=self.lib_tree.yview).pack(side='right', fill='y')
        self.lib_tree.bind('<<TreeviewSelect>>', lambda e: self.library_select())
        self.lib_tree.bind('<Double-1>', lambda e: self.lib_find_cover() if self.lib_selected and self.lib_selected[0] in ['games', 'albums', 'movies'] else None)
        row = ttk.Frame(L, style='Card.TFrame')
        row.grid(row=2, column=0, sticky='ew')
        b = ttk.Button(row, text='Refresh', command=self.refresh_library)
        b.pack(side='left')
        vs.Tooltip(b, 'Lists this library on the connected Vita again. Read-only.')
        self.lib_tool_add = ttk.Button(row, command=self.lib_add_current)
        self.lib_tool_fetch = ttk.Button(row, command=self.lib_fetch_all_art)
        self.lib_tool_remove = ttk.Button(row, style='Link.TButton', command=self.lib_remove_current)
        vs.Tooltip(self.lib_tool_add, 'Music: an album folder, or an artist folder of albums (MP3, FLAC, M4A, AAC, WAV and their cover images) into media/music/<Artist>/<Album>. Video: MP4 files, a poster of the same name travelling with each. Photos: a folder of PNG/JPEG into media/photos. Library folders: another folder lumaXMB should scan, as Settings > Library folders does.')
        vs.Tooltip(self.lib_tool_fetch, 'One pass over everything in this library without artwork: game covers from the hexflow set, album covers from MusicBrainz and the Cover Art Archive, movie posters from TMDB with your key. Exact matches only, as in the app; double-click an item for just that one.')
        vs.Tooltip(self.lib_tool_remove, 'Deletes the selected album folder, movie (with its poster) or photo folder from the companion\'s media folders on the Vita, after asking. Games: a PSP or PS1 title\'s folder or disc image with its cover; Vita applications are never uninstalled here. Only items inside the library folders lumaXMB scans are removed. For a library folder: stops scanning it, touching nothing in it.')
        self.lib_summary = ttk.Label(L, text='Connect a Vita; its libraries are listed here.', style='CardMuted.TLabel', wraplength=vs.px(520), justify='left')
        self.lib_summary.grid(row=3, column=0, sticky='w', pady=(vs.px(6), 0))
        right = vs.Plate(columns, style='Card.TFrame', padding=(10, 8))
        right.grid(row=0, column=1, sticky='nsew')
        self.recolor.append(right.retheme)
        R = right.inner
        R.columnconfigure(0, weight=1)
        self.lib_title = ttk.Label(R, text='Nothing selected', style='CardTitle.TLabel')
        self.lib_title.grid(row=0, column=0, sticky='w')
        self.lib_detail = ttk.Label(R, text='Select a title on the left.', style='CardMuted.TLabel', wraplength=vs.px(330), justify='left')
        self.lib_detail.grid(row=1, column=0, sticky='w', pady=(0, vs.px(6)))
        frame = vs.Well(R)
        frame.grid(row=2, column=0, sticky='w')
        self.recolor.append(frame.retheme)
        self._blank_thumb = tk.PhotoImage(width=1, height=1)
        self.lib_thumb = tk.Label(frame.inner, bd=0, highlightthickness=0, width=vs.px(160), height=vs.px(160), image=self._blank_thumb, compound='center')
        self.lib_thumb.pack()
        self.recolor.append(lambda: self.lib_thumb.configure(bg=vs.FIELD))
        self.recolor[(-1)]()
        acts = ttk.Frame(R, style='Card.TFrame')
        acts.grid(row=3, column=0, sticky='ew', pady=(vs.px(8), 0))
        self.lib_find_button = ttk.Button(acts, text='Find cover online', style='Primary.TButton', command=self.lib_find_cover)
        self.lib_find_button.pack(side='left')
        vs.Tooltip(self.lib_find_button, 'Albums: MusicBrainz + Cover Art Archive. Movies: TMDB with your key. Games: the hexflow cover set. Exact matches only, as in the app.')
        self.lib_file_button = ttk.Button(acts, text='Use image file…', command=self.lib_use_image)
        self.lib_file_button.pack(side='left', padx=(vs.px(5), 0))
        vs.Tooltip(self.lib_file_button, 'Your own PNG/JPEG becomes the cover, converted and placed where the app looks.')
        self.lib_clear_button = ttk.Button(acts, text='Remove cover', style='Link.TButton', command=self.lib_remove_cover)
        self.lib_clear_button.pack(side='left', padx=(vs.px(4), 0))
        self.lib_tmdb = ttk.Frame(R, style='Card.TFrame')
        self.lib_tmdb.grid(row=4, column=0, sticky='ew', pady=(vs.px(8), 0))
        self.lib_tmdb.columnconfigure(0, weight=1)
        ttk.Separator(self.lib_tmdb).grid(row=0, column=0, columnspan=2, sticky='ew', pady=(0, vs.px(6)))
        ttk.Label(self.lib_tmdb, text='Movie artwork access (TMDB API key)', style='Card.TLabel').grid(row=1, column=0, columnspan=2, sticky='w')
        ttk.Entry(self.lib_tmdb, textvariable=self.tmdb_key, show='•').grid(row=2, column=0, sticky='ew', pady=(vs.px(2), 0))
        b = ttk.Button(self.lib_tmdb, text='Save', command=self.lib_save_tmdb)
        b.grid(row=2, column=1, padx=(vs.px(5), 0), pady=(vs.px(2), 0))
        vs.Tooltip(b, 'Kept on this PC for poster searches; you can also store it on the Vita so lumaXMB fetches posters itself.')
        ttk.Label(self.lib_tmdb, text='Your own key from themoviedb.org; the app stores it as ux0:/data/lumaXMB/artwork/tmdb-key.txt.', style='CardCaption.TLabel', wraplength=vs.px(330), justify='left').grid(row=3, column=0, columnspan=2, sticky='w')
        self.book.bind('<<NotebookTabChanged>>', self.library_tab_shown, add='+')
        self.lib_kind_changed()
    LIB_KINDS = (('games', 'Games'), ('albums', 'Music'), ('photos', 'Photos'), ('movies', 'Video'), ('roots', 'Library folders'))
    def lib_kind_changed(self):
        """Relabel the toolbar and the list for the chosen library; the list materialises under a dissolve."""
        kind = self.lib_kind.get()
        if getattr(self, '_lib_kind_shown', None) != kind and self.lib_tree.winfo_ismapped():
            self._lib_kind_shown = kind
            self.veil_change(self.lib_tree, self._apply_kind, 260)
            self.status_rule.sweep()
        else:
            self._lib_kind_shown = kind
            self._apply_kind()
    def _apply_kind(self):
        kind = self.lib_kind.get()
        for w in [self.lib_tool_add, self.lib_tool_fetch, self.lib_tool_remove]:
            w.pack_forget()
        add = {'albums': 'Add music…', 'movies': 'Add movies…', 'photos': 'Add photos…', 'roots': 'Add library folder…'}.get(kind)
        if add:
            self.lib_tool_add.configure(text=add)
            self.lib_tool_add.pack(side='left', padx=(vs.px(5), 0))
        fetch = {'games': 'Get missing covers', 'albums': 'Get missing covers', 'movies': 'Get missing posters'}.get(kind)
        if fetch:
            self.lib_tool_fetch.configure(text=fetch)
            self.lib_tool_fetch.pack(side='left', padx=(vs.px(5), 0))
        remove = {'games': 'Remove title from Vita…', 'albums': 'Remove album from Vita…', 'movies': 'Remove movie from Vita…', 'photos': 'Remove folder from Vita…', 'roots': 'Remove library folder'}.get(kind)
        if remove:
            self.lib_tool_remove.configure(text=remove)
            self.lib_tool_remove.pack(side='left', padx=(vs.px(4), 0))
        if kind == 'movies':
            self.lib_tmdb.grid()
        else:
            self.lib_tmdb.grid_remove()
        self.fill_library_tree()
    def lib_add_current(self):
        {'albums': self.lib_add_music, 'movies': self.lib_add_movies, 'photos': self.lib_add_photos, 'roots': self.lib_add_root}.get(self.lib_kind.get(), lambda: None)()
    def lib_remove_current(self):
        if self.lib_kind.get() == 'roots':
            self.lib_remove_root()
        else:
            self.lib_remove_item()
    def lib_remove_item(self):
        """Delete the selected album, movie, photo folder or PSP/PS1 title from the Vita (asks first).\n        Only items inside the library folders are removed; Vita applications are never uninstalled here."""
        if not self.need_target() or not self.lib_selected or self.lib_selected[0] not in ['albums', 'movies', 'photos', 'games']:
            return None
        else:
            kind, it = self.lib_selected
            roots = self.library.get('roots', [])
            if kind == 'games' and (it.get('platform') == 'PSVita' or not it.get('path')):
                messagebox.showinfo('lumaXMB Media Manager', 'Vita titles are installed applications. Uninstall them on the Vita (LiveArea or VitaShell); the companion removes PSP and PS1 titles, music, movies and photos only.')
                return
            else:
                where = it['path'] if kind == 'games' else it['remote']
                if not library_core.deletable(where, roots):
                    messagebox.showinfo('lumaXMB Media Manager', f'{where} is outside the library folders lumaXMB scans. Remove it on the Vita itself.')
                    return
                else:
                    what = {'albums': f"the album folder {it['remote']} ({len(it['tracks'])} track(s) and its art)", 'movies': f"{it['remote']}" + (' and its poster' if it.get('art') else ''), 'photos': f"the photo folder {it['remote']} ({it['count']} photo(s))", 'games': (f"the {it['platform']} title folder {it['path'].rsplit('/', 1)[0]}" if it['path'].upper().endswith('/EBOOT.PBP') else f"the {it['platform']} disc image {it['path']}") + ' and its cover'}[kind]
                    if not messagebox.askyesno('Remove from the Vita?', f'Delete {what} from the Vita?\n\nThis cannot be undone.'):
                        return
                    else:
                        target = self.target
                        def done(removed):
                            self.log.info('removed %d file(s): %s', len(removed), where)
                            self.status.set(f"Removed {it['name']} from the Vita ({len(removed)} file(s)).")
                            self.library_fresh = False
                            self.refresh_library()
                        self.run('Removing from the Vita…', lambda report: library_core.remove_item(target, kind, it, status=report, roots=roots), done)
    def library_tab_shown(self, e=None):
        try:
            shown = self.book.tab(self.book.select(), 'text') == 'Media Manager'
        except tk.TclError:
            return None
        if shown and self.target and (not self.library_fresh) and (not self.busy) and (not getattr(self, '_warming', False)):
                            self.refresh_library()
    def refresh_library(self):
        if not self.need_target():
            return
        else:
            target = self.target
            def done(result):
                self.library, self.library_fresh = (result, True)
                self.save_lib_cache()
                self.fill_library_tree()
                n = result
                self.status.set(f"Library: {len(n['albums'])} album(s), {len(n['movies'])} movie(s), {len(n['photos'])} photo folder(s), {len(n['games'])} game(s).")
            self.run('Reading the library on the Vita…', lambda report: library_core.list_library(target, cache=self.lib_cache), done)
    def lib_cache_path(self):
        return self.store.folder / 'cache' / 'library.json'
    def load_lib_cache(self):
        try:
            data = json.loads(self.lib_cache_path().read_text(encoding='utf-8'))
        except Exception:
            data = {}
        return dict(titles=dict(data.get('titles', {})), discs=dict(data.get('discs', {})))
    def save_lib_cache(self):
        try:
            path = self.lib_cache_path()
            path.parent.mkdir(parents=True, exist_ok=True)
            path.write_text(json.dumps(self.lib_cache), encoding='utf-8')
        except OSError as error:
            self.log.warning('library cache not saved: %s', error)
            return None
    def fill_library_tree(self):
        # ***<module>.App.fill_library_tree: Failure: Different control flow
        tree, lib, kind = (self.lib_tree, self.library, self.lib_kind.get())
        tree.delete(*tree.get_children())
        headings = {'games': ('Title', 'Platform · id', 'Cover'), 'albums': ('Album', 'Artist', 'Art'), 'photos': ('Folder', 'Photos', ''), 'movies': ('Movie', 'Size', 'Poster'), 'roots': ('Folder', 'Scanned as', '')}[kind]
        for col, text in zip(('#0', 'detail', 'art'), headings):
            tree.heading(col, text=text)
        for i, it in enumerate(lib.get(kind, [])):
            if kind == 'games':
                values, text = ((f"{it['platform']}  {it['remote'] or ('…' if it.get('pending') else it['id'])}", '✓' if it['has_cover'] else '—'), it['name'])
            else:
                if kind == 'albums':
                    values, text = ((it['artist'], '✓' if it['art'] else '—'), it['name'])
                else:
                    if kind == 'movies':
                        values, text = ((human(it['size']), '✓' if it['art'] else '—'), it['name'])
                    else:
                        if kind == 'photos':
                            values, text = ((f"{it['count']} photo(s)", ''), it['name'])
                        else:
                            values, text = ((library_core.KINDS.get(it[0], '?'), ''), it[1])
            tree.insert('', 'end', iid=f'{kind}:{i}', text=text, values=values)
        for key, label in self.LIB_KINDS:
            self.lib_kind_buttons[key].configure(text=f'{label} ({len(lib.get(key, []))})' if self.target else label)
        self.lib_list_title.configure(text=dict(self.LIB_KINDS)[kind] + ' on the Vita')
        missing = self.lib_missing_art()
        count = sum((len(v) for v in missing.values()))
        self.lib_summary.configure(text=f"{len(lib['games'])} games, {len(lib['albums'])} albums, {len(lib['photos'])} photo folders, {len(lib['movies'])} movies" + (f"; without artwork: {len(missing['games'])} game(s), {len(missing['albums'])} album(s), {len(missing['movies'])} movie(s)." if count else '; everything has artwork.') if self.target else 'Connect a Vita; its libraries are listed here.')
        self.lib_tool_fetch.state(['!disabled'] if missing.get(kind) else ['disabled'])
        self.library_select()
    def lib_missing_art(self):
        lib = self.library
        return dict(games=[g for g in lib['games'] if not g['has_cover'] and (g['remote'] or g.get('pending'))], albums=[a for a in lib['albums'] if not a['art'] and a['artist'] != 'Unknown Artist'], movies=[m for m in lib['movies'] if not m['art']])
    def library_select(self):
        sel = [i for i in self.lib_tree.selection() if not i.startswith('group:')] if hasattr(self, 'lib_tree') else []
        self.lib_selected = None
        if sel:
            key, index = sel[0].split(':')
            items = self.library.get(key, [])
            if index.isdigit() and int(index) < len(items):
                    self.lib_selected = (key, items[int(index)])
        kind, it = self.lib_selected if self.lib_selected else (None, None)
        for b in [self.lib_find_button, self.lib_file_button, self.lib_clear_button]:
            b.state(['!disabled'] if kind in ['games', 'albums', 'movies'] else ['disabled'])
        self.lib_tool_remove.state(['!disabled'] if kind in ('albums', 'movies', 'photos', 'roots') or (kind == 'games' and it.get('platform') != 'PSVita' and it.get('path')) else ['disabled'])
        self.show_thumb(None)
        if kind is None:
            self.lib_title.configure(text='Nothing selected')
            self.lib_detail.configure(text={'games': 'Select a game on the left: its cover comes from the hexflow set or your own image.', 'albums': 'Select an album: its cover comes from MusicBrainz and the Cover Art Archive, or your own image.', 'photos': 'Select a photo folder.', 'movies': 'Select a movie: its poster comes from TMDB (with your key) or your own image.', 'roots': 'Select an extra folder lumaXMB scans.'}.get(self.lib_kind.get(), ''))
        else:
            if kind == 'games':
                self.lib_title.configure(text=it['name'])
                self.lib_detail.configure(text=f"{it['platform']} · {it['remote'] or it['id']}\n{it['cover']}" + (f"\n{it['note']}" if it.get('note') else ''))
                if it['remote'] == '' and (not it.get('pending')):
                        self.lib_find_button.state(['disabled'])
                self.load_thumb(it['cover'] if it['has_cover'] else it.get('icon'))
            else:
                if kind == 'albums':
                    self.lib_title.configure(text=it['name'])
                    self.lib_detail.configure(text=f"{it['artist']} · {len(it['tracks'])} track(s)\n{it['remote']}")
                    self.load_thumb(f"{it['remote']}/{it['art'][0]}" if it['art'] else None)
                else:
                    if kind == 'movies':
                        self.lib_title.configure(text=it['name'])
                        self.lib_detail.configure(text=f"{human(it['size'])}\n{it['remote']}")
                        self.load_thumb(f"{it['folder']}/{it['art']}" if it['art'] else None)
                    else:
                        if kind == 'photos':
                            self.lib_title.configure(text=it['name'])
                            self.lib_detail.configure(text=f"{it['count']} photo(s)\n{it['remote']}")
                        else:
                            self.lib_title.configure(text=it[1])
                            self.lib_detail.configure(text=f"Extra {library_core.KINDS.get(it[0], '?')} folder lumaXMB scans.")
    def show_thumb(self, data):
        if not data:
            self.lib_thumb.configure(image=self._blank_thumb, compound='center', text='no artwork' if self.lib_selected and self.lib_selected[0] in ['games', 'albums', 'movies'] else '', fg=vs.MUTED, font=self.fonts['caption'])
            self._thumb = None
        else:
            try:
                from PIL import Image
                import io
                with Image.open(io.BytesIO(data)) as im:
                    im = im.convert('RGBA')
                    im.thumbnail((vs.px(160), vs.px(160)), Image.Resampling.LANCZOS)
                    self._thumb = ImageTk.PhotoImage(im)
                self.lib_thumb.configure(image=self._thumb, text='')
            except Exception:
                self.show_thumb(None)
    def load_thumb(self, remote):
        if not remote or not self.target:
            return None
        else:
            target, wanted = (self.target, remote)
            self._thumb_wanted = wanted
            cache = self.__dict__.setdefault('_thumb_cache', {})
            if wanted in cache:
                self.show_thumb(cache[wanted])
                return
            else:
                def done(data):
                    if len(cache) > 96:
                        cache.clear()
                    cache[wanted] = data
                    if getattr(self, '_thumb_wanted', None) == wanted:
                        self.show_thumb(data)
                self.run('Reading artwork…', lambda report: target.read(wanted, 4194304) if target.exists(wanted) else None, done, quiet=True)
    def lib_after_art(self, remote, kind, it):
        self.library_fresh = False
        self.log.info('artwork written: %s', remote)
        self.__dict__.setdefault('_thumb_cache', {}).pop(remote, None)
        if kind == 'games':
            it['has_cover'] = True
        else:
            if kind == 'albums':
                it['art'] = ['cover.png']
            else:
                it['art'] = f"{it['name']}.png"
        self.fill_library_tree()
        self.library_select_restore(kind, it)
        self.status.set(f'Cover written: {remote}')
    def library_select_restore(self, kind, it):
        items = self.library.get(kind, [])
        if self.lib_kind.get() != kind:
            self.lib_kind.set(kind)
            self.lib_kind_changed()
        if it in items:
            iid = f'{kind}:{items.index(it)}'
            self.lib_tree.selection_set(iid)
            self.lib_tree.see(iid)
    def lib_find_cover(self):
        if not self.need_target() or not self.lib_selected:
            return None
        else:
            kind, it = self.lib_selected
            target, key = (self.target, self.tmdb_key.get().strip())
            if kind == 'movies' and (not key):
                    key = library_core.read_tmdb_key(target)
            def work(report):
                if kind == 'albums':
                    report('Reading the album\'s tags…')
                    tags = library_core.album_tags_on_vita(target, it)
                    artist, album = library_core.album_identity(it['name'], it['artist'], tags)
                    report(f'Searching MusicBrainz for “{album}” by {artist}…')
                    png = library_core.find_album_cover(artist, album)
                    if not png:
                        raise ValueError(f'No exact match for “{album}” by {artist} on MusicBrainz with a front cover. Check the folder names or tags, or use an image file.')
                    else:
                        return library_core.apply_album_cover(target, it, png)
                else:
                    if kind == 'movies':
                        report('Searching TMDB…')
                        png = library_core.find_movie_poster(it['name'], key)
                        if not png:
                            raise ValueError(f"No single exact TMDB match for “{it['name']}”. Name the file “Title (Year).mp4”, or use an image file.")
                        else:
                            return library_core.apply_movie_cover(target, it, png)
                    else:
                        if it.get('pending'):
                            report('Reading the disc id…')
                            library_core.resolve_disc(target, it, self.lib_cache)
                            if not it['remote']:
                                raise ValueError(f"{it['name']}: {it['note']}")
                        report(f"Fetching the {it['platform']} cover for {it['remote']}…")
                        png = library_core.find_game_cover(it['platform'], it['remote'])
                        if not png:
                            raise ValueError(f"The hexflow cover set has no cover for {it['remote']}. Use an image file.")
                        else:
                            return library_core.apply_game_cover(target, it, png)
            def done(remote):
                self.save_lib_cache()
                self.lib_after_art(remote, kind, it)
            self.run('Finding artwork…', work, done)
    def lib_use_image(self):
        if not self.need_target() or not self.lib_selected:
            return None
        else:
            kind, it = self.lib_selected
            path = filedialog.askopenfilename(title='Choose a cover image', filetypes=[('Image', '*.png *.jpg *.jpeg *.webp *.bmp')])
            if not path:
                return
            else:
                target = self.target
                def work(report):
                    png = library_core.cover_png(Path(path).read_bytes())
                    return {'games': library_core.apply_game_cover, 'albums': library_core.apply_album_cover, 'movies': library_core.apply_movie_cover}[kind](target, it, png)
                self.run('Writing the cover…', work, lambda remote: self.lib_after_art(remote, kind, it))
    def lib_remove_cover(self):
        if not self.need_target() or not self.lib_selected:
            return None
        else:
            kind, it = self.lib_selected
            remote = it['cover'] if kind == 'games' else f"{it['remote']}/{it['art'][0]}" if kind == 'albums' and it['art'] else f"{it['folder']}/{it['art']}" if kind == 'movies' and it['art'] else None
            if not remote or not self.target.exists(remote):
                messagebox.showinfo('lumaXMB Companion', 'There is no cover file to remove for this item.')
                return
            else:
                if not messagebox.askyesno('Remove cover?', f'Delete {remote} from the Vita?'):
                    return
                else:
                    target = self.target
                    def done(_):
                        self.log.info('artwork removed: %s', remote)
                        self.__dict__.setdefault('_thumb_cache', {}).pop(remote, None)
                        if kind == 'games':
                            it['has_cover'] = False
                        else:
                            if kind == 'albums':
                                it['art'] = []
                            else:
                                it['art'] = None
                        self.fill_library_tree()
                        self.library_select_restore(kind, it)
                        self.status.set(f'Removed {remote}.')
                    self.run('Removing the cover…', lambda report: target.remove(remote), done)
    def lib_fetch_all_art(self):
        """Every game, album and movie without artwork, in one pass, from the sources the app itself uses."""
        # ***<module>.App.lib_fetch_all_art: Failure: Different bytecode
        if not self.need_target():
            return
        else:
            wanted = self.lib_missing_art()
            if self.lib_kind.get() in wanted:
                wanted = {self.lib_kind.get(): wanted[self.lib_kind.get()]}
            total = sum((len(v) for v in wanted.values()))
            if not total:
                return
            else:
                target, key = (self.target, self.tmdb_key.get().strip())
                if wanted['movies'] and (not key):
                        key = library_core.read_tmdb_key(target)
                def work(report):
                    found, missing, failed = ([], [], [])
                    n = 0
                    for kind, items in wanted.items():
                        for it in items:
                            n += 1
                            report(n - 1, total)
                            report(f"Artwork {n} of {total}: {it['name']}…")
                            try:
                                if kind == 'games':
                                    library_core.resolve_disc(target, it, self.lib_cache)
                                    png = library_core.find_game_cover(it['platform'], it['remote']) if it['remote'] else None
                                    apply = library_core.apply_game_cover
                                elif kind == 'albums':
                                    tags = library_core.album_tags_on_vita(target, it)
                                    artist, album = library_core.album_identity(it['name'], it['artist'], tags)
                                    png = library_core.find_album_cover(artist, album)
                                    apply = library_core.apply_album_cover
                                else:
                                    if not key:
                                        missing.append(f"{it['name']} (no TMDB key)")
                                        continue
                                    png = library_core.find_movie_poster(it['name'], key)
                                    apply = library_core.apply_movie_cover
                                if png:
                                    apply(target, it, png)
                                    if kind == 'games':
                                        it['has_cover'] = True
                                    elif kind == 'albums':
                                        it['art'] = ['cover.png']
                                    else:
                                        it['art'] = f"{it['name']}.png"
                                    found.append(it['name'])
                                else:
                                    missing.append(it['name'])
                                time.sleep(0.3)
                            except Exception as error:
                                failed.append(f"{it['name']}: {error}")
                    return (found, missing, failed)
                def done(result):
                    found, missing, failed = result
                    self.save_lib_cache()
                    self.library_fresh = False
                    self.log.info('artwork pass: %d found, %d missing, %d failed', len(found), len(missing), len(failed))
                    self.fill_library_tree()
                    self.status.set(f'Artwork: {len(found)} written, {len(missing)} without an exact match, {len(failed)} failed.')
                    if missing or failed:
                        messagebox.showinfo('lumaXMB Companion', 'No exact match (name the folder or file as the app expects, or use an image file):\n' + '\n'.join(missing[:20]) + ('\n\nFailed:\n' + '\n'.join(failed[:10]) if failed else ''))
                self.run('Fetching artwork…', work, done)
    def lib_download_game_covers(self):
        self.lib_fetch_all_art()
    def lib_add_music(self):
        if not self.need_target():
            return
        else:
            folder = filedialog.askdirectory(title='Choose an album folder, or an artist folder of albums')
            if not folder:
                return
            else:
                try:
                    plans = library_core.plan_music(Path(folder))
                except OSError as error:
                    messagebox.showerror('lumaXMB Companion', str(error))
                    return None
                if not plans:
                    messagebox.showinfo('lumaXMB Companion', 'No tracks there. lumaXMB plays MP3, FLAC, M4A, AAC and WAV.')
                    return
                else:
                    tracks = sum((len(p['tracks']) for p in plans))
                    size = sum((f.stat().st_size for p in plans for f in p['tracks'] + p['art']))
                    lines = [f"{p['artist']} / {p['album']}: {len(p['tracks'])} track(s)" + (f", {len(p['art'])} image(s)" if p['art'] else '') for p in plans[:12]]
                    if not messagebox.askyesno('Add music?', f'Copy {tracks} track(s), {human(size)}, to ux0:/data/lumaXMB/media/music/…?\n\n' + '\n'.join(lines) + ('\n…' if len(plans) > 12 else '')):
                        return
                    else:
                        target = self.target
                        def work(report):
                            results = []
                            for p in plans:
                                results.append(library_core.add_album(target, p, progress=lambda d, t: report(d, t), status=lambda s: report(s)))
                            return results
                        def done(results):
                            copied = sum((len(r['copied']) for r in results))
                            skipped = sum((len(r['skipped']) for r in results))
                            unsupported = [n for r in results for n in r['not_supported']]
                            self.log.info('added music: %d file(s) copied, %d already there', copied, skipped)
                            self.library_fresh = False
                            self.status.set(f'Music: {copied} file(s) copied and checked, {skipped} already there.' + (f' Skipped {len(unsupported)} unsupported file(s).' if unsupported else ''))
                            self.refresh_library()
                        self.run('Copying music to the Vita…', work, done)
    def lib_add_movies(self):
        if not self.need_target():
            return
        else:
            files = filedialog.askopenfilenames(title='Choose MP4 movies', filetypes=[('MP4 video', '*.mp4'), ('All files', '*.*')])
            if not files:
                return
            else:
                size = sum((Path(f).stat().st_size for f in files))
                if not messagebox.askyesno('Add movies?', f'Copy {len(files)} file(s), {human(size)}, to ux0:/data/lumaXMB/media/video/?'):
                    return
                else:
                    target = self.target
                    def done(r):
                        self.log.info('added movies: %d copied, %d already there, %d unsupported', len(r['copied']), len(r['skipped']), len(r['not_supported']))
                        self.library_fresh = False
                        self.status.set(f"Movies: {len(r['copied'])} file(s) copied and checked, {len(r['skipped'])} already there." + (f" Not MP4, skipped: {', '.join(r['not_supported'][:5])}." if r['not_supported'] else ''))
                        self.refresh_library()
                    self.run('Copying movies to the Vita…', lambda report: library_core.add_movies(target, files, progress=lambda d, t: report(d, t), status=lambda s: report(s)), done)
    def lib_add_photos(self):
        if not self.need_target():
            return
        else:
            folder = filedialog.askdirectory(title='Choose a folder of photos')
            if not folder:
                return
            else:
                count = sum((1 for p in Path(folder).iterdir() if p.is_file() and library_core.is_kind(p.name, 'photos')))
                if not count:
                    messagebox.showinfo('lumaXMB Companion', 'No PNG or JPEG photos in that folder.')
                    return
                else:
                    if not messagebox.askyesno('Add photos?', f'Copy {count} photo(s) to ux0:/data/lumaXMB/media/photos/{library_core.safe_name(Path(folder).name)}/?'):
                        return
                    else:
                        target = self.target
                        def done(r):
                            self.log.info('added photos: %d copied, %d already there', len(r['copied']), len(r['skipped']))
                            self.library_fresh = False
                            self.status.set(f"Photos: {len(r['copied'])} copied and checked, {len(r['skipped'])} already there.")
                            self.refresh_library()
                        self.run('Copying photos to the Vita…', lambda report: library_core.add_photos(target, folder, progress=lambda d, t: report(d, t), status=lambda s: report(s)), done)
    def lib_add_root(self):
        if not self.need_target():
            return
        else:
            w = self.dialog('Add a library folder', vs.px(420), vs.px(200))
            ttk.Label(w, text='Add a library folder', style='Heading.TLabel').pack(anchor='w', padx=vs.px(12), pady=(vs.px(10), 0))
            ttk.Label(w, text='A folder on the Vita that lumaXMB should scan as well (ux0:, uma0:, imc0: or xmc0:).', style='Muted.TLabel', wraplength=vs.px(380)).pack(anchor='w', padx=vs.px(12))
            row = ttk.Frame(w, style='Panel.TFrame')
            row.pack(fill='x', padx=vs.px(12), pady=vs.px(8))
            kind = tk.StringVar(value='music')
            ttk.Combobox(row, textvariable=kind, values=['photos', 'music', 'video', 'PSP games'], state='readonly', width=11).pack(side='left')
            path = tk.StringVar(value='ux0:/')
            entry = ttk.Entry(row, textvariable=path)
            entry.pack(side='left', fill='x', expand=True, padx=(vs.px(6), 0))
            buttons = ttk.Frame(w, style='Panel.TFrame')
            buttons.pack(fill='x', padx=vs.px(12), pady=vs.px(4))
            def apply(event=None):
                # ***<module>.App.lib_add_root.apply: Failure: Different bytecode
                k = {v: n for n, v in library_core.KINDS.items()}[kind.get()]
                p = path.get().strip().rstrip('/')
                if not library_core.valid_root(p):
                    messagebox.showerror('lumaXMB Companion', 'That is not a folder path lumaXMB accepts.', parent=w)
                    return
                w.destroy()
                target, rows = (self.target, [r for r in self.library['roots'] if r != (k, p)] + [(k, p)])
                self.run('Saving library folders on the Vita…', lambda report: library_core.write_roots(target, rows), lambda r: (self.log.info('library roots: %s', r), self.refresh_library()))
            ttk.Button(buttons, text='Add', style='Primary.TButton', command=apply).pack(side='left')
            ttk.Button(buttons, text='Cancel', command=w.destroy).pack(side='left', padx=vs.px(6))
            w.bind('<Return>', apply)
            w.bind('<Escape>', lambda e: w.destroy())
            entry.focus_set()
    def lib_remove_root(self):
        if not self.need_target() or not self.lib_selected or self.lib_selected[0] != 'roots':
            return
        k, p = self.lib_selected[1]
        if not messagebox.askyesno('Remove library folder?', f'Stop scanning {p} as {library_core.KINDS.get(k)}? Nothing in the folder is touched.'):
            return
        target, rows = (self.target, [r for r in self.library['roots'] if r != (k, p)])
        self.run('Saving library folders on the Vita…', lambda report: library_core.write_roots(target, rows), lambda r: (self.log.info('library roots: %s', r), self.refresh_library()))
    def lib_save_tmdb(self):
        key = self.tmdb_key.get().strip()
        if key and (not re.fullmatch('[0-9a-f]{32}', key)):
            messagebox.showerror('lumaXMB Companion', 'A TMDB API key is 32 hex characters.')
            return
        else:
            self.store.set(tmdb_key=key)
            if key and self.target and messagebox.askyesno('Store on the Vita too?', 'Also store the key on the Vita (ux0:/data/lumaXMB/artwork/tmdb-key.txt) so lumaXMB can fetch posters itself?'):
                target = self.target
                self.run('Writing the key on the Vita…', lambda report: library_core.write_tmdb_key(target, key), lambda r: self.status.set('TMDB key stored on the Vita.'))
            else:
                self.status.set('TMDB key saved on this PC.' if key else 'TMDB key cleared.')
    def assets_ui(self, parent, slots, assets, kind):
        # ***<module>.App.assets_ui: Failure: Compilation Error
        ttk.Label(parent, text='Icon slots are the XMB categories (shell.c cat_names); PNG/JPG/WebP are fitted to 128x128.' if kind == 'icon' else 'Sound slots are the app\'s system sounds (audio.c); WAV 16-bit PCM, 44.1 or 48 kHz, at most 20 seconds.', style='Muted.TLabel').pack(anchor='w', padx=vs.px(10), pady=vs.px(6))
        well = vs.Well(parent)
        self.recolor.append(well.retheme)
        well.pack(side='left', fill='both', expand=True, padx=vs.px(10), pady=(0, vs.px(8)))
        box = tk.Listbox(well.inner, height=6, font=self.fonts['body'], exportselection=False, relief='flat', bd=0, highlightthickness=0, activestyle='none')
        box.pack(fill='both', expand=True, padx=(vs.px(2), 0))
        self.recolor.append(lambda b=box: b.configure(**vs.listbox_colors()))
        self.recolor[(-1)]()
        for n in slots:
            box.insert('end', f"{n}   ({n.replace('_', ' ').replace('-', ' ').title()})")
        controls = ttk.Frame(parent, style='Panel.TFrame')
        controls.pack(side='left', fill='both', expand=True, padx=vs.px(10))
        info = ttk.Label(controls, text='Select a slot, then choose your file. Empty slots keep the built-in assets.', style='Panel.TLabel', wraplength=vs.px(300))
        info.pack(pady=vs.px(6))
        image = ttk.Label(controls, style='Panel.TLabel')
        image.pack(pady=vs.px(4))
        def chosen_slot():
            # ***<module>.App.assets_ui.chosen_slot: Failure: Different bytecode
            if not box.curselection():
                raise ValueError('Select the target slot first.')
            else:
                return slots[box.curselection()[0]]
        def accept(path):
            # ***<module>.App.assets_ui.accept: Failure detected at line number 2054 and instruction offset 44: Different bytecode
            k = chosen_slot()
            data = companion_core.icon_bytes(path) if kind == 'icon' else companion_core.sound_bytes(path)
            assets[k] = path
            info.configure(text=f'{Path(path).name}\nready for {k}.')
            if kind == 'icon':
                import io
                from PIL import Image
                image.image = ImageTk.PhotoImage(Image.open(io.BytesIO(data)))
                image.configure(image=image.image)
        def choose():
            k = chosen_slot()
            path = filedialog.askopenfilename(title=f'Choose a file for {k}', filetypes=[('Image', '*.png *.jpg *.jpeg *.webp')] if kind == 'icon' else [('PCM WAV', '*.wav')])
            if path:
                accept(path)
        def play():
            k = chosen_slot()
            if k in assets and os.name == 'nt':
                    import winsound
                    winsound.PlaySound(assets[k], winsound.SND_FILENAME | winsound.SND_ASYNC)
            elif k in assets and sys.platform == 'darwin':
                    import subprocess
                    subprocess.Popen(['afplay', str(assets[k])])
        def clear():
            # ***<module>.App.assets_ui.clear: Failure: Different control flow
            if box.curselection():
                assets.pop(slots[box.curselection()[0]], None)
                info.configure(text='Built-in asset will be used for this slot.')
        ttk.Button(controls, text='Choose file…', command=lambda: self.safe(choose)).pack(fill='x', pady=3)
        if kind == 'sound':
            ttk.Button(controls, text='Listen to source sound', command=lambda: self.safe(play)).pack(fill='x', pady=3)
        ttk.Button(controls, text='Use built-in', command=clear).pack(fill='x', pady=3)
    def export_pack(self, ask=True):
        slot = self.model.g('VP_THEME_PACK')
        if not 1 <= slot <= 16:
            raise ValueError('Set \'Community asset pack\' under Themes & presets to the slot (1 to 16) this pack should occupy on the Vita.')
        path = filedialog.asksaveasfilename(defaultextension='.lxtheme', filetypes=[('lumaXMB theme', '*.lxtheme')], initialfile=f"{self.theme_name.get().strip() or 'theme'}.lxtheme") if ask else self.pack_path
        if not path:
            return False
        self.model.s('VP_BG_SOURCE', 0)
        self.model.s('VP_WALLPAPER', 0)
        companion_core.build_pack(path, self.theme_name.get(), slot, self.model.v, self.icons, self.sounds, self.model.prefs)
        self.pack_path = path
        self.status.set(f'Pack exported for slot {slot}. On the Vita: Themes & presets > Community asset pack, then Saved presets to apply the configuration.')
        return True
    def import_pack(self):
        path = filedialog.askopenfilename(filetypes=[('lumaXMB theme', '*.lxtheme')])
        if not path:
            return
        else:
            project, data = companion_core.read_pack(path)
            if len(project['values']) != len(self.model.v):
                raise ValueError('This pack targets another app schema.')
            else:
                self.theme_name.set(project['name'])
                self.model = sm.Model(project['values'], project.get('prefs', companion_core.DEFAULT_PREFS))
                self.pack_path = path
                import tempfile
                folder = Path(tempfile.mkdtemp(prefix='luma-theme-'))
                self.icons.clear()
                self.sounds.clear()
                for name, b in data.items():
                    if name.startswith(('icons/', 'sounds/')):
                        out = folder / name
                        companion_core.atomic(out, b)
                        (self.icons if name.startswith('icons/') else self.sounds)[out.stem] = str(out)
                self.show_group()
                self.show_quick()
                self.refresh_slot_label()
                self.status.set('Pack imported. Export after editing to create a revised copy.')
    def send_pack(self):
        if not self.need_target():
            return
        if not self.export_pack():
            return
        pack, target, slot = (self.pack_path, self.target, self.model.g('VP_THEME_PACK'))
        self.run('Transferring and checking the theme pack…', lambda report: companion_core.install_pack_target(pack, target), lambda remote: self.status.set(f'Theme pack checked in {remote}. On the Vita choose slot {slot} under Community asset pack and apply the saved configuration.'))
    def load_from_vita(self):
        if not self.need_target():
            return
        else:
            target = self.target
            def done(look):
                self.model = sm.Model(look['values'], look['prefs'])
                self.model.clamp_all()
                self.show_group()
                self.show_quick()
                self.refresh_slot_label()
                self.device['look'] = look
                self.refresh_device_panel()
                self.step_result[1].configure(text=self.device_summary())
                old = f" (an older V{look['version']} record, migrated as the app would)" if look['version'] < 24 else ''
                self.status.set(f"Loaded the Vita\'s current look{old}: {describe_look(look['values'], look['prefs'])}.")
                self.log.info('loaded look from %s V%d parsed=%d', look['source'], look['version'], look['parsed'])
            self.run('Reading the look on the Vita…', lambda report: companion_core.read_vita_look(target), done)
    def save_preset_on_vita(self):
        if not self.need_target():
            return
        else:
            name = self.theme_name.get().strip()
            if not name:
                raise ValueError('Give the design a name first (Pack name).')
            else:
                target, values, prefs = (self.target, list(self.model.v), list(self.model.prefs))
                def done(pid):
                    self.log.info('saved preset %s %r on %s', pid, name, target.name)
                    self.status.set(f'Saved on the Vita as preset {pid}. On the console: Themes & presets > Load named configuration > “{name}”.')
                self.run('Saving the preset on the Vita…', lambda report: companion_core.save_preset_target(target, name, values, prefs), done)
    def reset_design(self):
        self.model = sm.Model()
        self.show_group()
        self.show_quick()
        self.refresh_slot_label()
        self.status.set('Design reset to the app\'s defaults. Nothing on the Vita changed.')
def main():
    # ***<module>.main: Failure: Different control flow
    if len(sys.argv) >= 4 and sys.argv[1] == '--preview-worker':
        w, h = (int(v) for v in sys.argv[2].split('x'))
        first, rows = (int(v) for v in sys.argv[3].split(':'))
        preview_worker.serve_stdio((w, h), (first, rows))
    else:
        parser = argparse.ArgumentParser(description='lumaXMB Companion')
        parser.add_argument('--check-package', metavar='VPK', help='identify a package and print JSON')
        parser.add_argument('--theme', choices=vs.FINISHES, help='start with this finish (also remembered)')
        parser.add_argument('--smoke-test', action='store_true', help='open the window, record its state, close')
        parser.add_argument('--smoke-usb', metavar='FOLDER', help='smoke test: connect to this ux0-like folder')
        parser.add_argument('--smoke-vpk', metavar='VPK', help='smoke test: choose this package in step 2 and run step 3')
        parser.add_argument('--smoke-bundle', metavar='FOLDER', help='smoke test: pull the logs of the smoke ux0 folder into this folder')
        parser.add_argument('--screenshot', type=Path, help='smoke test: save PNG screenshots of every tab (suffix -N)')
        parser.add_argument('--report', type=Path)
        parser.add_argument('--version', action='store_true')
        args = parser.parse_args()
        if args.version:
            print(VERSION)
            return
        else:
            if args.check_package:
                pkg = packages.inspect(Path(args.check_package))
                data = dict(title_id=pkg.title_id, title=pkg.title, version=pkg.version, bytes=pkg.size, sha256=pkg.sha256, kind=pkg.kind, remote=pkg.remote)
                if args.report:
                    updater_core.atomic(args.report, json.dumps(data, indent=2).encode())
                print(json.dumps(data))
                return
            else:
                smoke_store = None
                if args.smoke_test:
                    import tempfile
                    smoke_store = Path(tempfile.mkdtemp(prefix='lumaxmb-companion-smoke-'))
                app = App(theme=args.theme, remember_size=not args.smoke_test, watch=not args.smoke_test, store_dir=smoke_store)
                if args.smoke_test:
                    dialogs = []
                    for name in ['showerror', 'showinfo', 'showwarning']:
                        setattr(messagebox, name, lambda title, text, *a, _n=name, **k: dialogs.append((_n, text)))
                    messagebox.askyesno = lambda text: dialogs.append(('askyesno', text)) or True
                    state = {'step': 0}
                    alphas = []
                    app.attributes('-topmost', True)
                    app.lift()
                    app.protocol('WM_DELETE_WINDOW', lambda: None)
                    def settle(seconds):
                        """Let timers (fades, dissolves) run to the end before looking at the result."""
                        # ***<module>.main.settle, None: Failure: Missing bytecode
                        end = time.monotonic() + seconds
                        while time.monotonic() < end:
                            time.sleep(0.02)
                            app.update()
                    def shot(index):
                        # ***<module>.main.shot, None: Failure: Missing bytecode
                        if not args.screenshot:
                            return
                        else:
                            try:
                                from PIL import ImageGrab
                                app.lift()
                                app.attributes('-topmost', True)
                                app.update()
                                scale = 1.0
                                if os.name == 'nt' and (not app.dpi_aware):
                                        try:
                                            import ctypes
                                            scale = ctypes.windll.shcore.GetScaleFactorForDevice(0) / 100.0
                                        except Exception:
                                            pass
                                x, y, w, h = (app.winfo_rootx(), app.winfo_rooty(), app.winfo_width(), app.winfo_height())
                                frame = (0, 0, 0, 0) if app.custom_frame else (vs.px(1), vs.px(31), vs.px(1), vs.px(1)) if app.dpi_aware else (8, 32, 8, 8)
                                box = tuple((int(round(v * scale)) for v in (x - frame[0], y - frame[1], x + w + frame[2], y + h + frame[3])))
                                ImageGrab.grab(bbox=box).save(args.screenshot.with_name(f'{args.screenshot.stem}-{index}{args.screenshot.suffix}'))
                                alphas.append((index, round(float(app.attributes('-alpha')), 2), len([w for w in app.winfo_children() if isinstance(w, tk.Toplevel)])))
                            except Exception as error:
                                dialogs.append(('screenshot', str(error)))
                    def step():
                        # ***<module>.main.step, None: Failure: Compilation Error
                        if app.busy:
                            app.after(100, step)
                            return
                        else:
                            i, state['step'] = (state['step'], state['step'] + 1)
                            if i == 0:
                                if args.smoke_usb:
                                    app.connect('usb', usb=args.smoke_usb)
                            else:
                                if i == 1:
                                    if args.smoke_vpk:
                                        app.simple_choose(Path(args.smoke_vpk))
                                        if args.smoke_usb:
                                            app.simple_install()
                                else:
                                    if i == 2:
                                        gp = next((s for s in sm.SETTINGS['settings'] if s['name'] == 'Global preset'))
                                        labels, _ = app.model.choices(gp)
                                        app.model.pick(gp, labels.index('PS3 Navy'))
                                        app.after_change(gp)
                                    else:
                                        if i == 3:
                                            if args.smoke_usb and args.smoke_bundle:
                                                    app.log_root = Path(args.smoke_bundle)
                                                    app.refresh_logs()
                                        else:
                                            if i == 4:
                                                if args.smoke_usb and args.smoke_bundle:
                                                        app.book.select(4)
                                                        app.update()
                                                        group = f'group:{logs_core.GROUPS[0]}'
                                                        if app.log_tree.exists(group) and app.log_tree.get_children(group):
                                                                app.log_tree.selection_set(app.log_tree.get_children(group)[0])
                                            else:
                                                if i == 5:
                                                    if args.smoke_usb and args.smoke_bundle:
                                                            app.pull_logs(False)
                                                else:
                                                    if i == 6:
                                                        if args.smoke_usb:
                                                            app.book.select(5)
                                                            app.update()
                                                    else:
                                                        if i == 7:
                                                            if args.smoke_usb:
                                                                fixture = Path(args.smoke_usb).parent
                                                                if app.library['albums'] and (fixture / 'cover-source.png').is_file():
                                                                        album = app.library['albums'][0]
                                                                        png = library_core.cover_png((fixture / 'cover-source.png').read_bytes())
                                                                        app.lib_after_art(library_core.apply_album_cover(app.target, album, png), 'albums', album)
                                                                movies = sorted((fixture / 'movies').glob('*.mp4')) if (fixture / 'movies').is_dir() else []
                                                                if movies:
                                                                    library_core.add_movies(app.target, [str(m) for m in movies])
                                                                app.refresh_library()
                                                        else:
                                                            if i == 8:
                                                                veil_seen = []
                                                                for n, tab in enumerate(app.book.tabs()):
                                                                    app.switch_tab(tab)
                                                                    covered_now = app.veil.active
                                                                    settle(0.25)
                                                                    veil_seen.append((covered_now, app.veil.active, bool(app.veil.top.winfo_viewable()) if app.veil.top else None, round(float(app.veil.top.attributes('-alpha')), 2) if app.veil.top else None))
                                                                    if app.book.tab(tab, 'text') == 'Themes':
                                                                        app.render_preview_now()
                                                                        app.update()
                                                                    shot(n + 1)
                                                                settle(1.0)
                                                                veil_check = dict(covered=sum((1 for v in veil_seen if v[0])), switches=len(veil_seen) - 1, active_after=app.veil.active, resting=app.veil.top is not None and (not app.veil.top.winfo_viewable()), trace=veil_seen)
                                                                before = (list(app.model.v), list(app.model.prefs))
                                                                cc = next((s for s in sm.SETTINGS['settings'] if s['name'] == 'Coordinated colours'))
                                                                tops_before = [str(w) for w in app.winfo_children() if isinstance(w, tk.Toplevel) and w.winfo_viewable()]
                                                                try:
                                                                    app.pick_setting(cc)
                                                                except Exception as error:
                                                                    dialogs.append(('pick_setting', repr(error)))
                                                                app.update()
                                                                picker = [w for w in app.winfo_children() if isinstance(w, tk.Toplevel)][(-1)]
                                                                settle(0.2)
                                                                picker_probe = dict(before=tops_before, picker=str(picker), viewable=bool(picker.winfo_viewable()), geometry=picker.winfo_geometry(), state=picker.state(), mapped=bool(picker.winfo_ismapped()), transient=str(picker.wm_transient()), root_state=app.state())
                                                                entry = next((w for w in picker.winfo_children() if isinstance(w, ttk.Entry)))
                                                                entry.insert(0, 'ps3')
                                                                entry.event_generate('<Down>')
                                                                settle(0.25)
                                                                if args.screenshot:
                                                                    try:
                                                                        from PIL import ImageGrab
                                                                        picker.update()
                                                                        x, y = (picker.winfo_rootx(), picker.winfo_rooty())
                                                                        ImageGrab.grab(bbox=(x - vs.px(1), y - vs.px(31), x + picker.winfo_width() + vs.px(1), y + picker.winfo_height() + vs.px(1))).save(args.screenshot.with_name(f'{args.screenshot.stem}-picker{args.screenshot.suffix}'))
                                                                    except Exception as error:
                                                                        dialogs.append(('screenshot', str(error)))
                                                                previewed = list(app.model.v) != before[0] or list(app.model.prefs) != before[1]
                                                                picker.event_generate('<Escape>')
                                                                settle(0.2)
                                                                picker_check = dict(previewed=previewed, restored=(list(app.model.v), list(app.model.prefs)) == before, gone=not picker.winfo_exists(), tops_after=[str(w) + ':' + w.title() for w in app.winfo_children() if isinstance(w, tk.Toplevel) and w.winfo_viewable()], probe=picker_probe)
                                                                try:
                                                                    import socket as _socket
                                                                    cli = _socket.socket(_socket.AF_INET, _socket.SOCK_DGRAM)
                                                                    cli.settimeout(2)
                                                                    sid = '0123456789abcdef0123456789abcdef'
                                                                    body = f'LUMA_USB_QUERY 1\nSESSION {sid}\nSEQ 1\nTARGET 2\nSTATE active\nVERSION 01.90\nBATTERY 87\n'.encode()
                                                                    cli.sendto(usb_session.sign(app.key, body), ('127.0.0.1', app.usb.port))
                                                                    reply, _ = cli.recvfrom(2048)
                                                                    fields = dict((l.split(' ', 1) for l in usb_session.verified_body(app.key, reply).decode().split('\n')[1:(-1)]))
                                                                    cli.close()
                                                                    settle(0.4)
                                                                    usb_check = dict(listening=app.usb.sock is not None, state=fields.get('STATE'), pc=fields.get('PC'), result=fields.get('RESULT'), finish_shown=app.finish_button.winfo_manager() == 'pack', live=app.usb.live() is not None)
                                                                except Exception as error:
                                                                    usb_check = dict(error=repr(error))
                                                                try:
                                                                    data = library_core.http_get('https://raw.githubusercontent.com/jimbob4000/hexflow-covers/main/README.md', timeout=10)
                                                                    https_check = dict(ok=bool(data), bytes=len(data or b''))
                                                                except Exception as error:
                                                                    https_check = dict(ok=False, error=repr(error))
                                                                app.menubar.open('View')
                                                                settle(0.25)
                                                                menu_check = dict(open=app.menubar.open_name, entries=len(app.menubar.popup.winfo_children()[0].winfo_children()) if app.menubar.popup else 0)
                                                                if args.screenshot and app.menubar.popup:
                                                                        try:
                                                                            from PIL import ImageGrab
                                                                            p = app.menubar.popup
                                                                            p.update_idletasks()
                                                                            bottom = max(app.winfo_rooty() + app.winfo_height(), p.winfo_rooty() + p.winfo_height() + vs.px(8))
                                                                            ImageGrab.grab(bbox=(app.winfo_rootx(), app.winfo_rooty(), app.winfo_rootx() + app.winfo_width(), bottom)).save(args.screenshot.with_name(f'{args.screenshot.stem}-menu{args.screenshot.suffix}'))
                                                                        except Exception as error:
                                                                            dialogs.append(('screenshot', str(error)))
                                                                app.menubar.close()
                                                                settle(0.1)
                                                                menu_check['closed'] = app.menubar.popup is None
                                                                first = app.theme
                                                                other = vs.FINISHES[(vs.FINISHES.index(first) + 1) % len(vs.FINISHES)]
                                                                app.retheme(other)
                                                                settle(0.8)
                                                                leftovers = [w for w in app.winfo_children() if isinstance(w, tk.Toplevel) and w.winfo_viewable()]
                                                                finish_check = dict(changed=app.theme == other, overlays_left=len(leftovers), leftovers=[dict(name=str(w), title=w.title(), geometry=w.winfo_geometry(), viewable=bool(w.winfo_viewable()), alpha=float(w.attributes('-alpha')), children=[str(c) for c in w.winfo_children()][:3]) for w in leftovers])
                                                                app.retheme(first)
                                                                settle(0.8)
                                                                app.window_panel()
                                                                settle(0.3)
                                                                app.apply_opacity(85)
                                                                window_check = dict(panel=app._panel is not None and app._panel.winfo_exists(), alpha=round(float(app.attributes('-alpha')), 2))
                                                                app.close_panel()
                                                                settle(0.3)
                                                                app.apply_opacity(100)
                                                                window_check['panel_closed'] = app._panel is None
                                                                app.book.select(0)
                                                                tabs = [app.book.tab(t, 'text') for t in app.book.tabs()]
                                                                gid, gname, _ = app.current_group()
                                                                if args.report:
                                                                    updater_core.atomic(args.report, json.dumps(dict(
                                                                        title=app.title(), theme=app.theme, width=app.winfo_width(), height=app.winfo_height(), tabs=tabs,
                                                                        schema_fields=SCHEMA['count'], themes=len(sm.THEMES), settings=len(sm.SETTINGS['settings']), settings_group=gname,
                                                                        visible_rows=len(app.model.settings_for(gid)),
                                                                        global_preset=app.model.value_text(next((s for s in sm.SETTINGS['settings'] if s['name'] == 'Global preset'))),
                                                                        server_running=app.server is not None, target=app.target.name if app.target else None, device=app.device,
                                                                        step_results=[app.step_result[k].cget('text') for k in (1, 2, 3)],
                                                                        leds={k: v.state_name for k, v in app.leds.items()}, rodin=chrome.register_fonts(),
                                                                        picker=picker_check, finish=finish_check, window=window_check, menu=menu_check, usb=usb_check, https=https_check, veil=veil_check,
                                                                        preview=dict(process=(app._preview_proc is not None and app._preview_proc.alive()), frames=app._preview_frames, thread_fallback=app._preview_proc_failed),
                                                                        frame=dict(custom=app.custom_frame, overrideredirect=int(app.overrideredirect() or 0), state=app.state(), viewable=bool(app.winfo_viewable())),
                                                                        alphas=alphas,
                                                                        logs=dict(listed=len(app.log_items), bundle=app.last_bundle['zip'] if app.last_bundle else None, pulled=len(app.last_bundle['files']) if app.last_bundle else 0),
                                                                        library=dict(albums=len(app.library['albums']), movies=len(app.library['movies']), games=len(app.library['games']), album_art=[a['art'] for a in app.library['albums']], movie_art=[m['art'] for m in app.library['movies']], game_covers={g['id']: g['has_cover'] for g in app.library['games']}, roots=app.library['roots']),
                                                                        status=app.status.get(), dialogs=dialogs), indent=2).encode())
                                                                app.close()
                                                                return
                            app.after(300, step)
                    app.after(900, step)
                app.mainloop()
if __name__ == '__main__':
    import multiprocessing
    multiprocessing.freeze_support()
    main()
