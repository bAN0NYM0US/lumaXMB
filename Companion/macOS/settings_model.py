# Decompiled with PyLingual (https://pylingual.io)
# Internal filename: 'settings_model.py'
# Bytecode version: 3.12.0rc2 (3531)
# Source timestamp: 1970-01-01 00:00:00 UTC (0)

"""Python port of lumaXMB\'s Settings menu semantics, driven by settings.json\n(exported from src/settings.h), schema.json (src/visual.h) and palettes.json\n(src/themes.h, src/gradients.h). Mirrors: group order and labels, per-setting\nvisibility (setting_visible), value text (setting_value / setting_choice_label),\ncycling with step and wrap (change_setting), the pickers for wave tint,\nanimation design, glass motion and coordinated colours, and global presets\n(global_preset_apply with platform_preset_apply / glass_defaults_apply).\n\nDevice-only actions (previews, file pickers, USB/FTP, session service, ...) are\nreported as such and never change the model."""
from __future__ import annotations
import json
import sys
from pathlib import Path
HERE = Path(getattr(sys, '_MEIPASS', Path(__file__).resolve().parent))
SETTINGS = json.loads((HERE / 'settings.json').read_text(encoding='utf-8-sig'))
SCHEMA = json.loads((HERE / 'schema.json').read_text(encoding='utf-8-sig'))
PALETTES = json.loads((HERE / 'palettes.json').read_text(encoding='utf-8-sig'))
FIELDS = {f['key']: f for f in SCHEMA['fields']}
KEY_INDEX = {f['key']: f['index'] for f in SCHEMA['fields']}
INDEX_KEY = {f['index']: f['key'] for f in SCHEMA['fields']}
THEMES, GRADIENTS = (PALETTES['themes'], PALETTES['gradients'])
SK = SETTINGS['sk']
GROUPS, GROUP_DETAILS, GROUP_ORDER = (SETTINGS['setting_groups'], SETTINGS['setting_group_details'], SETTINGS['group_order'])
GP = SETTINGS['global_presets']
GPC = GP['constants']
WAVE_COLOUR_COUNT, WAVE_COLOUR_STANDARD = (SETTINGS['wave_colour_count'], SETTINGS['wave_colour_standard_count'])
THEME_COUNT = len(THEMES)
SG = {name: i for i, name in enumerate(['SG_APPEARANCE', 'SG_WAVES', 'SG_ORBIT', 'SG_AUDIO', 'SG_ARRIVAL', 'SG_CONNECTIONS', 'SG_SYSTEM', 'SG_THEMES', 'SG_BACKGROUND', 'SG_CONTROLS', 'SG_PARTICLES', 'SG_MOTION', 'SG_STORAGE', 'SG_DISPLAY', 'SG_SESSION'])}
PREF_NAMES = ['theme', 'motion', 'clock', 'performance', 'tones', 'ambience']
PREF_MAX = [THEME_COUNT, 2, 2, 3, 3, 3]
DEVICE_ONLY = {SK[k] for k in ['SK_PREVIEW_START', 'SK_PREVIEW_RETURN', 'SK_PREVIEW_FADE', 'SK_SCAN', 'SK_LOAD_PRESET', 'SK_SAVE_PRESET', 'SK_DIAGNOSTICS', 'SK_EXIT', 'SK_USB_START', 'SK_USB_STOP', 'SK_USB_STATUS', 'SK_FILE_MANAGER', 'SK_CLEAR_WALLPAPER', 'SK_PICK_BACKGROUND', 'SK_DEMO_START', 'SK_ADVANCED', 'SK_USB_CONNECTION', 'SK_FTP_CONNECTION', 'SK_SESSION', 'SK_SESSION_INSTALL', 'SK_SESSION_SERVICE', 'SK_SESSION_MENU', 'SK_SESSION_BOOT', 'SK_SESSION_DISABLE', 'SK_SESSION_REMOVE', 'SK_SESSION_RECOVER', 'SK_SESSION_STATUS', 'SK_UPDATE', 'SK_GLASS_PREPARE', 'SK_FIRST_SETUP', 'SK_VIDEO_PRESET', 'SK_SETUP_DEMO', 'SK_PLUGINS']}
STYLE_RGB = [0, 16777215, 1644308, 12894396, 16771798, 16757626, 16431819, 11577586, 9552108, 11788179]
BG_RGB = [13620444, 8884636, 12173770, 15264751, 16766377, 15377537, 13166712, 10722298, 15116763, 16310692, 16167556, 15387854, 13168050, 10008801, 12900585, 10792376]
CONSOLE_RGB = [10722711, 3841206, 3255148, 9002939, 5477677, 11824687, 10262306, 10962554, 2592976, 3170205, 3815852, 9339509]
SATURATED_RGB = [(20, 245, 105), (20, 225, 255), (45, 85, 255), (130, 55, 255), (245, 35, 195), (245, 30, 55), (255, 130, 20), (250, 205, 40), (0, 255, 145), (0, 255, 214), (0, 152, 255), (72, 35, 255), (177, 20, 255), (255, 10, 156), (255, 12, 68), (255, 65, 12), (255, 155, 0), (210, 250, 0), (115, 255, 12), (255, 80, 104)]
SIZE_PRESETS = {0: dict(VP_ICON=100, VP_FONT=90, VP_SPACING=100, VP_ITEM_SPACE=44, VP_FOCUS_SPACE=40), 1: dict(VP_ICON=90, VP_FONT=86, VP_SPACING=100, VP_ITEM_SPACE=44, VP_FOCUS_SPACE=40), 2: dict(VP_ICON=90, VP_FONT=86, VP_SPACING=100, VP_ITEM_SPACE=44, VP_FOCUS_SPACE=40)}
def V(key):
    return KEY_INDEX[key]
class Model:
    """Mutable appearance state: v (182 ints) and prefs (theme, motion, clock, performance, tones, ambience)."""
    def __init__(self, values=None, prefs=None):
        self.v = list(values) if values else [f['default'] for f in SCHEMA['fields']]
        self.prefs = list(prefs) if prefs else [113, 1, 1, 0, 2, 2]
        self.revision = 0
    def g(self, key):
        return self.v[V(key)]
    def s(self, key, value):
        self.v[V(key)] = int(value)
    @property
    def theme(self):
        return max(0, min(THEME_COUNT - 1, self.prefs[0]))
    def clamp_all(self):
        for f in SCHEMA['fields']:
            self.v[f['index']] = max(f['min'], min(f['max'], self.v[f['index']]))
    def wave_rgb(self):
        pal = self.g('VP_ANIMATION_PALETTE')
        t = THEMES[pal if 0 <= pal < THEME_COUNT else self.theme]
        if self.g('VP_ANIMATION_COLOR_MODE'):
            return [self.g('VP_WAVE_R'), self.g('VP_WAVE_G'), self.g('VP_WAVE_B')]
        else:
            return list(t['wave'])
    @staticmethod
    def wave_option_rgb(choice):
        if choice < WAVE_COLOUR_STANDARD:
            if choice < 10:
                c = STYLE_RGB[choice] if choice > 0 else None
            else:
                if choice <= 25:
                    c = BG_RGB[choice - 10]
                else:
                    c = CONSOLE_RGB[choice - 26]
            return None if c is None else [c >> 16 & 255, c >> 8 & 255, c & 255]
        else:
            if choice >= WAVE_COLOUR_COUNT:
                return
            else:
                return list(SATURATED_RGB[choice - WAVE_COLOUR_STANDARD])
    def wave_choice(self):
        if not self.g('VP_ANIMATION_COLOR_MODE'):
            return 0 if self.g('VP_ANIMATION_PALETTE') < 0 else WAVE_COLOUR_COUNT + self.g('VP_ANIMATION_PALETTE')
        else:
            if self.g('VP_ANIMATION_COLOR_MODE') == 2:
                return (-1)
            else:
                rgb = self.wave_rgb()
                for i in range(1, WAVE_COLOUR_COUNT):
                    if self.wave_option_rgb(i) == rgb:
                        return i
                return (-1)
    @staticmethod
    def wave_colour_name(choice):
        if WAVE_COLOUR_COUNT <= choice < WAVE_COLOUR_COUNT + THEME_COUNT:
            return THEMES[choice - WAVE_COLOUR_COUNT]['name']
        else:
            if choice < 0 or choice >= WAVE_COLOUR_COUNT:
                return 'Custom RGB'
            else:
                if choice == 0:
                    return 'From coordinated theme'
                else:
                    if choice < WAVE_COLOUR_STANDARD:
                        return SETTINGS['background_color_names'][choice]
                    else:
                        return SETTINGS['wave_saturated_names'][choice - WAVE_COLOUR_STANDARD]
    def glass_motion_choice(self):
        for i, row in enumerate(SETTINGS['glass_motion_values']):
            if all((self.v[k] == row[j] for j, k in enumerate(SETTINGS['glass_motion_keys']))):
                return i + 1
        return 0
    def palette_family(self):
        for f, members in enumerate(SETTINGS['palette_families']):
            if self.theme in members:
                return f
        return 0
    def dark_glass(self):
        return self.g('VP_ICON_PRESET') == 1 and self.g('VP_ICON_GLASS') and (self.g('VP_ICON_GLASS_HUE') == 3)
    def visible(self, setting):
        k, group, g = (setting['key'], setting['group'], self.g)
        iv = lambda name: KEY_INDEX[name]
        if k == iv('VP_ICON_GLASS'):
            return g('VP_ICON_PRESET') == 1
        if k in (iv('VP_ICON_GLASS_OPACITY'), iv('VP_ICON_GLASS_HUE'), iv('VP_ICON_REFRACTION'), iv('VP_ICON_REFLECTION')):
            return g('VP_ICON_PRESET') == 1 and g('VP_ICON_GLASS')
        glass = g('VP_BACKGROUND') == 0 and g('VP_WAVE_STYLE') == 8
        if k in (iv('VP_GLASS_GPU'), SK['SK_GLASS_PREPARE']) and (not glass):
            return False
        if k == SK['SK_GLASS_PREPARE'] and (not g('VP_GLASS_GPU')):
            return False
        if k in (iv('VP_WAVE_BUTTON_GAIN'), iv('VP_WAVE_BUTTON_SETTLE')) and (not g('VP_WAVE_BUTTONS')):
            return False
        if k == SK['SK_GLASS_MOTION']:
            return glass
        if k == iv('VP_WAVE_STYLE') and glass:
            return False
        if iv('VP_ORBIT_WAVE_ROLL') <= k <= iv('VP_ORBIT_WAVE_PULSE_MS') and (not glass):
            return False
        if k == iv('VP_ORBIT_WAVE_PULSE_MS') and (not g('VP_ORBIT_WAVE_PULSE')):
            return False
        if k in [iv('VP_REAR_GAIN'), iv('VP_DRAG_SOFTNESS'), iv('VP_DRAG_STRETCH'), iv('VP_SWIPE_GAIN'), iv('VP_SPIN_COAST')]:
            return bool(g('VP_FRONT_SWIPE'))
        if k in (iv('VP_STICK_WAVE_GAIN'), iv('VP_STICK_WAVE_DEADZONE')):
            return bool(g('VP_STICK_WAVE'))
        if group == SG['SG_BACKGROUND'] and (not g('VP_BACKGROUND_ADVANCED')):
            keep = {iv('VP_BACKGROUND_ADVANCED'), iv('VP_BG_SOURCE'), iv('VP_BACKGROUND_PALETTE'), SK['SK_PICK_BACKGROUND'], SK['SK_VIDEO_PRESET'], SK['SK_CLEAR_WALLPAPER'], iv('VP_WALLPAPER_FIT'), iv('VP_BG_VIDEO_FIT')}
            if k not in keep and not (iv('VP_BG_TOP_R') <= k <= iv('VP_BG_BOTTOM_B') and g('VP_BG_COLOR_MODE')):
                return False
        if group == SG['SG_WAVES'] and (not g('VP_ANIMATION_ADVANCED')):
            keep = {iv('VP_ANIMATION_ADVANCED'), SK['SK_ANIMATION_DESIGN'], SK['SK_GLASS_MOTION'], iv('VP_BACKGROUND'), iv('VP_WAVE_STYLE'), SK['SK_WAVES'], SK['SK_WAVE_TINT'], iv('VP_ANIMATION_PALETTE'), iv('VP_WAVE_SPEED'), SK['SK_RESET_BACKGROUND'], SK['SK_RESET_ANIMATIONS'], iv('VP_CHARGING_WAVE'), iv('VP_WAVE_FPS'), iv('VP_RENDER_QUALITY'), iv('VP_MUSIC_REACTIVE'), iv('VP_GLASS_GPU'), SK['SK_GLASS_PREPARE'], iv('VP_WAVE_BUTTONS')}
            if k not in keep and not (iv('VP_WAVE_R') <= k <= iv('VP_WAVE_B') and self.wave_choice() < 0):
                return False
        if k == iv('VP_WAVE_DETAIL'):
            return False
        if k == iv('VP_WALLPAPER_FIT'):
            return g('VP_BG_SOURCE') == 1
        if k == iv('VP_INTRO_MS'):
            return bool(g('VP_INTRO'))
        if k == iv('VP_START_MS'):
            return g('VP_START') != 5
        if k == iv('VP_RETURN_MS'):
            return g('VP_RETURN') != 5
        if k == SK['SK_PREVIEW_FADE']:
            return bool(g('VP_ORBIT_ENABLED'))
        if k == iv('VP_CLOCK_BREATH_MS'):
            return g('VP_STATUS_STYLE') == 1 and bool(g('VP_CLOCK_GLOW'))
        if k in (iv('VP_CLOCK_SIZE'), iv('VP_CLOCK_DATE'), iv('VP_CLOCK_GLOW')):
            return k == iv('VP_CLOCK_SIZE') or g('VP_STATUS_STYLE') == 1
        if k in (iv('VP_BACKGROUND_PALETTE'), iv('VP_BG_COLOR_MODE'), iv('VP_GRADIENT')):
            return g('VP_BG_SOURCE') == 0
        if iv('VP_BG_TOP_R') <= k <= iv('VP_BG_BOTTOM_B'):
            return g('VP_BG_SOURCE') == 0 and bool(g('VP_BG_COLOR_MODE'))
        if iv('VP_WAVE_R') <= k <= iv('VP_WAVE_B'):
            return g('VP_BACKGROUND') != 5 and self.wave_choice() < 0
        if k == SK['SK_PICK_BACKGROUND']:
            return g('VP_BG_SOURCE') == 1
        if k == SK['SK_VIDEO_PRESET']:
            return g('VP_BG_SOURCE') == 2
        if k == SK['SK_CLEAR_WALLPAPER']:
            return g('VP_BG_SOURCE') != 0
        if k in (iv('VP_GAME_PREVIEW_DELAY'), iv('VP_GAME_PREVIEW_ALPHA')):
            return bool(g('VP_GAME_PREVIEW'))
        if k == iv('VP_BREATH_MS'):
            return bool(g('VP_BREATH'))
        if k == iv('VP_SHIMMER_MS'):
            return bool(g('VP_SHIMMER'))
        if k == iv('VP_BOOT_SCENE'):
            return bool(g('VP_INTRO'))
        if k == SK['SK_WAVE_TINT']:
            return g('VP_BACKGROUND') != 5
        if g('VP_BACKGROUND') == 5 and k in (iv('VP_ANIMATION_COLOR_MODE'), iv('VP_ANIMATION_PALETTE')):
            return False
        if k == iv('VP_WAVE_FINISH') and g('VP_WAVE_STYLE') == 8:
            return False
        if k == iv('VP_ANIMATION_PALETTE'):
            return not g('VP_ANIMATION_COLOR_MODE')
        if k in (iv('VP_MUSIC_SENSITIVITY'), iv('VP_MUSIC_GLOW'), iv('VP_MUSIC_MOTION')):
            return bool(g('VP_MUSIC_REACTIVE'))
        if g('VP_BACKGROUND') == 5 and k in [iv('VP_BG_SPREAD'), iv('VP_BG_PAN_WIDTH'), iv('VP_BG_BREATH_STYLE'), iv('VP_REAR_WAVE'), iv('VP_REAR_WAVE_GAIN')]:
            return False
        if k == iv('VP_WAVE_FPS'):
            return g('VP_BACKGROUND') == 0 and (g('VP_BG_SOURCE') != 2 or g('VP_BG_VIDEO_OVERLAY') & 1)
        if k in (iv('VP_BG_VIDEO_FIT'), iv('VP_BG_VIDEO_DIM'), iv('VP_BG_VIDEO_OVERLAY')):
            return g('VP_BG_SOURCE') == 2
        if k == iv('VP_BG_BLUR_LEVEL'):
            return bool(g('VP_BG_BLUR'))
        if k == iv('VP_REAR_WAVE_GAIN'):
            return bool(g('VP_REAR_WAVE') or g('VP_REAR_TOUCH'))
        if k in (iv('VP_PARTICLE_SIZE'), iv('VP_PARTICLE_GLOW')):
            return bool(g('VP_PARTICLES'))
        if k in (iv('VP_WAVE_STYLE'), iv('VP_WAVE_FINISH')) and g('VP_BACKGROUND'):
            return False
        if k == iv('VP_BG_PAN_WIDTH'):
            return bool(g('VP_BG_BREATH') and g('VP_BG_BREATH_STYLE'))
        if k in (iv('VP_BG_BREATH_STYLE'), iv('VP_BG_BREATH_MS'), iv('VP_BG_BREATH_DEPTH')):
            return bool(g('VP_BG_BREATH'))
        if k == iv('VP_BG_REACT_GAIN'):
            return bool(g('VP_BG_REACTIVE'))
        if k == iv('VP_PARTICLE_COUNT'):
            return bool(g('VP_PARTICLES'))
        if k in (iv('VP_HUM_VOLUME'), iv('VP_ORBIT_FIRST_SOUND'), iv('VP_ORBIT_SECOND_SOUND')):
            return bool(g('VP_HUM'))
        return True
    def value_text(self, setting):
        # ***<module>.Model.value_text: Failure: Compilation Error
        k = setting['key']
        g = self.g
        v = self.v[k] if k >= 0 else 0
        name = INDEX_KEY.get(k) if k >= 0 else None
        S = SETTINGS
        if k in DEVICE_ONLY:
            return 'On the Vita'
        else:
            if self.dark_glass() and name in ['VP_CATEGORY_ALPHA', 'VP_ICON_GLASS_OPACITY']:
                shown = max(85, v) if name == 'VP_CATEGORY_ALPHA' and 0 < v < 85 else max(65, v) if name == 'VP_ICON_GLASS_OPACITY' and 0 < v < 65 else v
                return f'{shown}% (saved {v}%)'
            else:
                if name == 'VP_SETUP_LANGUAGE':
                    return S['setup_language_names'][v]
                else:
                    lv = S['levels'].get(str(k))
                    if lv:
                        if v in lv['values']:
                            return lv['labels'][lv['values'].index(v)]
                        else:
                            return f'Custom ({v})'
                    else:
                        if k == SK['SK_WAVE_TINT']:
                            c = self.wave_choice()
                            return ('Palette: ' if c >= WAVE_COLOUR_COUNT else '') + self.wave_colour_name(c)
                        else:
                            if name in ['VP_WAVE_R', 'VP_WAVE_G', 'VP_WAVE_B']:
                                return str(self.wave_rgb()['RGB'.index(name[(-1)])])
                            else:
                                if k == SK['SK_PALETTE_FAMILY']:
                                    return S['palette_family_names'][self.palette_family()]
                                else:
                                    table = {
                                        'VP_ICON_PRESET': lambda: 'PlayStation 3' if v else 'lumaXMB',
                                        'VP_ICON_GLASS_HUE': lambda: S['icon_glass_hues'][v],
                                        'VP_ICON_GLASS': lambda: 'Glass' if v else 'Standard',
                                        'VP_WAVE_FPS': lambda: S['wave_fps_names'][v],
                                        'VP_GLASS_GPU': lambda: 'Rendered glass' if v else 'Standard',
                                        'VP_WAVE_BUTTONS': lambda: 'On' if v else 'Off',
                                        'VP_WAVE_BUTTON_SETTLE': lambda: f"{v / 1000:.1f} seconds",
                                        'VP_RENDER_QUALITY': lambda: S['render_quality_names'][v],
                                        'VP_XMB_LAYOUT': lambda: S['xmb_layout_names'][v],
                                        'VP_STATUS_STYLE': lambda: ['Simple', 'PS3', 'PSP'][v],
                                        'VP_BACKGROUND_PALETTE': lambda: 'Custom RGB' if g('VP_BG_COLOR_MODE') else ('From coordinated theme' if v < 0 else THEMES[v]['name']),
                                        'VP_ANIMATION_PALETTE': lambda: 'From coordinated theme' if v < 0 else THEMES[v]['name'],
                                        'VP_ANIMATION_COLOR_MODE': lambda: 'Custom RGB' if v else 'Animation palette',
                                        'VP_BG_COLOR_MODE': lambda: 'Custom RGB' if v else 'Gradient preset',
                                        'VP_BG_VIDEO_OVERLAY': lambda: ['Off', 'Animation', 'Particles', 'Animation + particles'][v],
                                        'VP_BG_SOURCE': lambda: ['Gradient', 'Photo', 'Video'][v],
                                        'VP_GLOBAL_PRESET': lambda: 'Custom' if v < 0 else GP['names'][v],
                                        'VP_GRADIENT': lambda: GRADIENTS[v - 1]['name'] if v else 'Theme gradient',
                                        'VP_WALLPAPER': lambda: 'On' if v else 'Off',
                                        'VP_WALLPAPER_FIT': lambda: 'Fit' if v else 'Fill',
                                        'VP_BG_BREATH_STYLE': lambda: ['Whole animation', 'Left to right', 'Whole + left to right'][v],
                                        'VP_WAVE_COLOR': lambda: S['background_color_names'][v],
                                        'VP_BOOT_SCENE': lambda: ['Selected animation (default)', 'PS3 Glass (override)', 'Soft fade'][v],
                                        'VP_LAUNCH_SCENE': lambda: ['Selected animation (default)', 'PS3 Glass (override)', 'Soft fade'][v],
                                        'VP_THEME_PACK': lambda: 'Built-in assets' if v == 0 else f'Slot {v}',
                                        'VP_LINK_OVERRIDE': lambda: 'Independent' if v else 'Inherit XMB',
                                        'VP_BACKGROUND': lambda: PALETTES['backgrounds'][v],
                                        'VP_USB_TARGET': lambda: ['Internal storage', 'Vita memory card', 'SD2Vita', 'PSVSD'][v],
                                        'VP_START': lambda: S['arrival_names'][v],
                                        'VP_RETURN': lambda: S['arrival_names'][v],
                                        'VP_EASE': lambda: ['Crisp', 'Balanced', 'Silky'][v],
                                        'VP_SOUND_LAUNCH': lambda: 'Match startup' if v < 0 else ['From sound pack', 'Glass orchestra', 'Deep chamber', 'Ion relay', 'Sunrise', 'Silent', 'PlayStation 3', 'PlayStation 3 classic'][v],
                                        'VP_SOUND_START': lambda: ['PSP startup', 'PS2 startup', 'PS4 startup'][g('VP_PALETTE') - 4] if g('VP_PALETTE') >= 4 and v == 0 else ['Original Vita', 'Glass orchestra', 'Deep chamber', 'Ion relay', 'Sunrise', 'Silent', 'Supplied PS3', 'PS3 FW .90 Boot Screen'][v],
                                        'VP_SOUND_RETURN': lambda: ['PS4 redesign', 'PS4 redesign', 'Glass orchestra', 'Deep chamber', 'Ion relay', 'Sunrise', 'Silent', 'Float Blue Hour'][v] if v < 8 else ['Subtle - Return', 'Bright - Return', 'Deep - Return', 'Subtle - First', 'Subtle - Second', 'Bright - First', 'Bright - Second', 'Deep - First', 'Deep - Second'][min(v - 8, 8)],
                                        'VP_ORBIT_FIRST_SOUND': lambda: ['Original recording', 'Subtle - First', 'Bright - First', 'Deep - First', 'Subtle - Second', 'Subtle - Return', 'Bright - Second', 'Bright - Return', 'Deep - Second', 'Deep - Return'][v],
                                        'VP_ORBIT_SECOND_SOUND': lambda: ['Original recording', 'Subtle - Second', 'Bright - Second', 'Deep - Second', 'Subtle - First', 'Subtle - Return', 'Bright - First', 'Bright - Return', 'Deep - First', 'Deep - Return'][v],
                                        'VP_OPEN_STYLE': lambda: S['mode_names'][v],
                                        'VP_CLOSE_STYLE': lambda: S['mode_names'][v],
                                        'VP_BATTERY': lambda: ['Off', 'Icon', 'Icon + percent'][v],
                                        'VP_PALETTE': lambda: S['sound_pack_names'][v],
                                        'VP_CATEGORY_COLOR': lambda: S['icon_color_names'][v],
                                        'VP_FOLDER_COLOR': lambda: S['icon_color_names'][v],
                                        'VP_ART_COLOR': lambda: S['icon_color_names'][v],
                                        'VP_ICON_GLOW_COLOR': lambda: S['icon_color_names'][v],
                                        'VP_WAVE_STYLE': lambda: PALETTES['wave_designs'][v],
                                        'VP_WAVE_FINISH': lambda: ['Smooth', 'Satin', 'Fine texture'][v],
                                        'VP_AMBIENCE_TRACK': lambda: S['background_track_names'][v],
                                        'VP_ORDER': lambda: S['categories'][v],
                                        'VP_VISIBLE': lambda: f'{v:03X}',
                                        'VP_BACKGROUND_ADVANCED': lambda: 'Advanced' if v else 'Simple',
                                        'VP_ANIMATION_ADVANCED': lambda: 'Advanced' if v else 'Simple',
                                        'VP_WAVE_DETAIL': lambda: 'Fine' if v else 'Economy',
                                    }
                                    onoff = {'VP_VERTICAL_EFFECT', 'VP_REAR_WAVE', 'VP_SHIMMER', 'VP_SKIP_ALPHA_NOTICE', 'VP_ADVANCED', 'VP_PARTICLES', 'VP_GAME_PREVIEW', 'VP_BG_BLUR', 'VP_INTRO', 'VP_PSN_ICON', 'VP_REAR_TOUCH', 'VP_ORBIT_ENABLED', 'VP_ART_TINT', 'VP_HUM', 'VP_FRONT_SWIPE', 'VP_BREATH', 'VP_MUSIC_GLOW', 'VP_CLOCK_DATE', 'VP_HORIZONTAL_DEPTH', 'VP_XMB_TOUCH', 'VP_BG_REACTIVE', 'VP_PLAYBACK_REFLECTION_X', 'VP_REDUCED', 'VP_START_ORBIT', 'VP_CHARGING_WAVE', 'VP_MUSIC_REACTIVE', 'VP_BG_BREATH', 'VP_STICK_WAVE', 'VP_MUSIC_MOTION', 'VP_FTP', 'VP_TAP_OPEN', 'VP_COVER_GRID'}
                                    if k == SK['SK_ANIMATION_DESIGN']:
                                        return S['animation_design_names'][6 if g('VP_BACKGROUND') == 0 and g('VP_WAVE_STYLE') == 8 else g('VP_BACKGROUND')]
                                    else:
                                        if k == SK['SK_GLASS_MOTION']:
                                            return S['glass_motion_names'][self.glass_motion_choice()]
                                        else:
                                            if k == SK['SK_THEME']:
                                                return THEMES[self.theme]['name']
                                            else:
                                                if k == SK['SK_WAVES']:
                                                    return 'On' if self.prefs[1] else 'Off'
                                                else:
                                                    if k == SK['SK_CLOCK']:
                                                        return 'On' if self.prefs[2] else 'Off'
                                                    else:
                                                        if k == SK['SK_PERFORMANCE']:
                                                            return ['Quality 60 Hz', 'Balanced idle 30', 'Battery idle 20'][self.prefs[3]]
                                                        else:
                                                            if k == SK['SK_TONES']:
                                                                return ['Off', 'Soft', 'Normal'][self.prefs[4]]
                                                            else:
                                                                if k == SK['SK_AMBIENCE']:
                                                                    return ['Off', 'Quiet', 'Normal'][self.prefs[5]]
                                                                else:
                                                                    if k in [SK['SK_RESET'], SK['SK_RESET_APPEARANCE'], SK['SK_RESET_BACKGROUND'], SK['SK_RESET_ANIMATIONS'], SK['SK_RESET_THEME']]:
                                                                        return 'Restore'
                                                                    else:
                                                                        if name in table:
                                                                            try:
                                                                                return table[name]()
                                                                            except (IndexError, KeyError):
                                                                                return str(v)
                                                                        else:
                                                                            if name in onoff:
                                                                                return 'On' if v else 'Off'
                                                                            else:
                                                                                if name in ['VP_IDLE', 'VP_DIM_TIMEOUT']:
                                                                                    return f'{v} seconds' if v else 'Off'
                                                                                else:
                                                                                    if name in ['VP_START_MS', 'VP_RETURN_MS', 'VP_OPEN_MS', 'VP_CLOSE_MS', 'VP_BREATH_MS', 'VP_BG_BREATH_MS', 'VP_DRAG_SOFTNESS', 'VP_SPIN_COAST', 'VP_INTRO_MS', 'VP_ORBIT_WAVE_PULSE_MS', 'VP_SHIMMER_MS', 'VP_CLOCK_BREATH_MS', 'VP_GAME_PREVIEW_DELAY']:
                                                                                        return f'{v} ms'
                                                                                    else:
                                                                                        if name and KEY_INDEX['VP_ORBIT_WAVE_ROLL'] <= k <= KEY_INDEX['VP_ORBIT_WAVE_PULSE']:
                                                                                            return f'{v}%'
                                                                                        else:
                                                                                            return str(v) if k >= 0 else ''
    def editable(self, setting):
        return setting['key'] not in DEVICE_ONLY
    def hint(self, setting):
        k = setting['key']
        if k in DEVICE_ONLY:
            return 'Acts on the console only; shown here so the menu matches.'
        else:
            return ''
    def change(self, setting, direction):
        k = setting['key']
        if k in DEVICE_ONLY:
            return False
        else:
            if k == SK['SK_RESET']:
                self.__init__()
                return True
            else:
                if k == SK['SK_RESET_APPEARANCE']:
                    self.reset_groups({SG['SG_APPEARANCE']})
                    return True
                else:
                    if k in (SK['SK_RESET_BACKGROUND'], SK['SK_RESET_ANIMATIONS']):
                        self.reset_groups({SG['SG_WAVES'], SG['SG_PARTICLES']})
                        return True
                    else:
                        if k == SK['SK_RESET_THEME']:
                            self.reset_groups({SG['SG_THEMES'], SG['SG_BACKGROUND']})
                            self.apply_theme_colours()
                            return True
                        else:
                            if k == SK['SK_WAVE_TINT']:
                                c = self.wave_choice()
                                total = WAVE_COLOUR_COUNT + THEME_COUNT
                                c = (c + direction) % total if c >= 0 else 0 if direction > 0 else total - 1
                                self.apply_wave_choice(c)
                            else:
                                if k == SK['SK_ANIMATION_DESIGN']:
                                    cur = 6 if self.g('VP_BACKGROUND') == 0 and self.g('VP_WAVE_STYLE') == 8 else self.g('VP_BACKGROUND')
                                    self.apply_animation_design((cur + direction) % 7)
                                else:
                                    if k == SK['SK_GLASS_MOTION']:
                                        cur = (self.glass_motion_choice() + direction) % 5
                                        if cur > 0:
                                            for j, key in enumerate(SETTINGS['glass_motion_keys']):
                                                self.v[key] = SETTINGS['glass_motion_values'][cur - 1][j]
                                    else:
                                        if k == SK['SK_PALETTE_FAMILY']:
                                            fam = (self.palette_family() + direction) % len(SETTINGS['palette_families'])
                                            self.prefs[0] = SETTINGS['palette_families'][fam][0]
                                            self.apply_theme_colours()
                                        else:
                                            if k == SK['SK_THEME']:
                                                self.prefs[0] = (self.theme + direction) % THEME_COUNT
                                                self.apply_theme_colours()
                                            else:
                                                if SK['SK_AMBIENCE'] <= k <= SK['SK_THEME']:
                                                    i = -k - 1
                                                    self.prefs[i] = (self.prefs[i] + direction + PREF_MAX[i]) % PREF_MAX[i]
                                                else:
                                                    if k >= 0:
                                                        name = INDEX_KEY[k]
                                                        if KEY_INDEX['VP_BG_TOP_R'] <= k <= KEY_INDEX['VP_BG_BOTTOM_B'] or (name == 'VP_BG_COLOR_MODE' and (not self.v[k])) or name == 'VP_GRADIENT':
                                                            if not self.g('VP_BG_COLOR_MODE'):
                                                                t = THEMES[self.theme]
                                                                for i in range(3):
                                                                    self.v[V('VP_BG_TOP_R') + i] = t['top'][i]
                                                                    self.v[V('VP_BG_BOTTOM_R') + i] = t['bottom'][i]
                                                            if name != 'VP_BG_COLOR_MODE':
                                                                self.s('VP_BG_COLOR_MODE', 1)
                                                        if KEY_INDEX['VP_WAVE_R'] <= k <= KEY_INDEX['VP_WAVE_B']:
                                                            rgb = self.wave_rgb()
                                                            for i in range(3):
                                                                self.v[V('VP_WAVE_R') + i] = rgb[i]
                                                            self.s('VP_ANIMATION_COLOR_MODE', 2)
                                                        f = FIELDS[name]
                                                        nv = self.v[k] + direction * setting['step']
                                                        if nv > f['max']:
                                                            nv = f['min']
                                                        if nv < f['min']:
                                                            nv = f['max']
                                                        self.v[k] = nv
                                                        if name == 'VP_GLOBAL_PRESET' and nv >= 0:
                                                            self.apply_global_preset(nv)
                                                            return True
                                                        else:
                                                            if name == 'VP_SIZE_PRESET':
                                                                for key, val in SIZE_PRESETS.get(nv, {}).items():
                                                                    self.s(key, val)
                                                    else:
                                                        return False
                            if k != KEY_INDEX['VP_GLOBAL_PRESET']:
                                self.s('VP_GLOBAL_PRESET', (-1))
                            self.revision += 1
                            return True
    def set_value(self, setting, value):
        """Direct set (sliders/pickers); applies the same side effects as cycling."""
        k = setting['key']
        if k < 0 or k in DEVICE_ONLY:
            return False
        else:
            name = INDEX_KEY[k]
            f = FIELDS[name]
            value = max(f['min'], min(f['max'], int(value)))
            if KEY_INDEX['VP_BG_TOP_R'] <= k <= KEY_INDEX['VP_BG_BOTTOM_B']:
                if not self.g('VP_BG_COLOR_MODE'):
                    t = THEMES[self.theme]
                    for i in range(3):
                        self.v[V('VP_BG_TOP_R') + i] = t['top'][i]
                        self.v[V('VP_BG_BOTTOM_R') + i] = t['bottom'][i]
                self.s('VP_BG_COLOR_MODE', 1)
            if KEY_INDEX['VP_WAVE_R'] <= k <= KEY_INDEX['VP_WAVE_B']:
                rgb = self.wave_rgb()
                for i in range(3):
                    self.v[V('VP_WAVE_R') + i] = rgb[i]
                self.s('VP_ANIMATION_COLOR_MODE', 2)
            self.v[k] = value
            if name == 'VP_GLOBAL_PRESET' and value >= 0:
                self.apply_global_preset(value)
            else:
                self.s('VP_GLOBAL_PRESET', (-1))
            self.revision += 1
            return True
    def apply_wave_choice(self, c):
        if c == 0:
            self.s('VP_ANIMATION_COLOR_MODE', 0)
            self.s('VP_ANIMATION_PALETTE', (-1))
        else:
            if c >= WAVE_COLOUR_COUNT:
                self.s('VP_ANIMATION_COLOR_MODE', 0)
                self.s('VP_ANIMATION_PALETTE', c - WAVE_COLOUR_COUNT)
            else:
                rgb = self.wave_option_rgb(c) or self.wave_rgb()
                for i in range(3):
                    self.v[V('VP_WAVE_R') + i] = rgb[i]
                self.s('VP_ANIMATION_COLOR_MODE', 1 if c > 0 else 2)
    def apply_animation_design(self, choice):
        """animation_switch(): 6 = PS3 Glass Wave, 0 = PSP Waves, 1..5 ambient scenes."""
        if choice == 6:
            self.s('VP_BACKGROUND', 0)
            self.s('VP_WAVE_STYLE', 8)
            self.s('VP_GLASS_GPU', 1)
        else:
            if choice == 0:
                self.s('VP_BACKGROUND', 0)
                if self.g('VP_WAVE_STYLE') == 8:
                    self.s('VP_WAVE_STYLE', 1)
            else:
                self.s('VP_BACKGROUND', choice)
        self.prefs[1] = 1
    def apply_theme_colours(self):
        t = THEMES[self.theme]
        self.s('VP_GLOBAL_PRESET', (-1))
        self.s('VP_BG_COLOR_MODE', 0)
        self.s('VP_ANIMATION_COLOR_MODE', 0)
        self.s('VP_BACKGROUND_PALETTE', (-1))
        self.s('VP_ANIMATION_PALETTE', (-1))
        self.s('VP_GRADIENT', 0)
        self.s('VP_WAVE_COLOR', 0)
        for i in range(3):
            self.v[V('VP_BG_TOP_R') + i] = t['top'][i]
            self.v[V('VP_BG_BOTTOM_R') + i] = t['bottom'][i]
            self.v[V('VP_WAVE_R') + i] = t['wave'][i]
    def reset_groups(self, groups):
        defaults = [f['default'] for f in SCHEMA['fields']]
        for st in SETTINGS['settings']:
            if st['group'] in groups and st['key'] >= 0:
                    self.v[st['key']] = defaults[st['key']]
    def platform_preset_apply(self, platform):
        for key, val in SIZE_PRESETS.get(0 if platform == 0 else 1 if platform == 2 else 2, {}).items():
            self.s(key, val)
        self.s('VP_XMB_LAYOUT', platform)
        self.s('VP_RESPONSE', 24 if platform == 0 else 15)
        self.s('VP_HORIZONTAL_DEPTH', 1)
        self.s('VP_VERTICAL_EFFECT', 0)
        f = FIELDS['VP_VERTICAL_FADE']
        self.s('VP_VERTICAL_FADE', f['min'] + (f['max'] - f['min']) // 2 if platform == 0 else 40)
        self.s('VP_ICON_PRESET', 0 if platform == 0 else 1)
        self.s('VP_PALETTE', 4 if platform == 0 else 3)
        self.s('VP_CATEGORY_COLOR', 0)
        self.s('VP_ICON_GLOW_COLOR', 0)
        self.s('VP_CATEGORY_ALPHA', 100)
        self.s('VP_GLOW', 65)
        self.s('VP_ICON_GLOW', 85)
        self.s('VP_ICON_EMPHASIS', 55 if platform == 0 else 65)
        self.s('VP_BREATH', 1)
        self.s('VP_BREATH_MS', 3500)
        self.s('VP_HALO_EXTENT', 100)
        self.s('VP_CLOCK_SIZE', 100)
        self.s('VP_CLOCK_DATE', 0 if platform == 0 else 1)
        self.s('VP_CLOCK_GLOW', 12)
        self.s('VP_CLOCK_BREATH_MS', 6000)
    def glass_defaults_apply(self):
        # ***<module>.Model.glass_defaults_apply: Failure: Compilation Error
        for key, val in dict(
            VP_WAVE_SPEED=110,
            VP_WAVE_LIGHT=140,
            VP_WAVE_DETAIL=1,
            VP_WAVE_FINISH=0,
            VP_WAVE_ALPHA=75,
            VP_BG_GLOW=200,
            VP_BG_SPREAD=55,
            VP_BG_BREATH=1,
            VP_BG_BREATH_MS=4750,
            VP_BG_BREATH_DEPTH=70,
            VP_BG_REACTIVE=1,
            VP_BG_REACT_GAIN=65,
            VP_BG_BREATH_STYLE=1,
            VP_BG_ORBIT_SPEED=25,
            VP_REAR_WAVE=1,
            VP_REAR_WAVE_GAIN=40,
            VP_RENDER_QUALITY=1,
            VP_WAVE_FPS=0,
            VP_ORBIT_WAVE_ROLL=0,
            VP_ORBIT_WAVE_SPEED=300,
            VP_ORBIT_WAVE_EXPANSION=6,
            VP_ORBIT_WAVE_PULSE=100,
            VP_ORBIT_WAVE_PULSE_MS=4500,
            VP_STICK_WAVE=1,
            VP_STICK_WAVE_GAIN=35,
            VP_STICK_WAVE_DEADZONE=18,
            VP_WAVE_BUTTONS=1,
            VP_WAVE_BUTTON_GAIN=75,
            VP_WAVE_BUTTON_SETTLE=1600,
        ).items():
            self.s(key, val)
    def global_preset_theme(self, preset):
        if preset == GPC['GLOBAL_LUMA_DEFAULT']:
            return 113
        else:
            if preset in (GPC['GLOBAL_SYSTEM_PRESET'], GPC['GLOBAL_VITA_PRESET']):
                return 113
            else:
                if preset == GPC['GLOBAL_PSP_PRESET']:
                    return 0
                else:
                    for i, t in enumerate(THEMES):
                        if t['name'] == GP['names'][preset]:
                            return i
                    return 14
    def apply_global_preset(self, preset):
        """global_preset_apply(): platform baseline, coordinated theme colours and the scene recipe."""
        if preset < 0 or preset >= len(GP['names']):
            return None
        else:
            C = GPC
            if preset == C['GLOBAL_LUMA_DEFAULT']:
                acknowledged, language = (self.g('VP_SKIP_ALPHA_NOTICE'), self.g('VP_SETUP_LANGUAGE'))
                self.v = [f['default'] for f in SCHEMA['fields']]
                self.prefs = [113, 1, 1, 0, 2, 2]
                self.s('VP_SKIP_ALPHA_NOTICE', acknowledged)
                self.s('VP_SETUP_LANGUAGE', language)
                self.s('VP_GLOBAL_PRESET', preset)
                self.revision += 1
            else:
                psp = 30 <= preset <= 34 or preset == C['GLOBAL_PSP_PRESET'] or C['GLOBAL_PSP_VARIANT_FIRST'] <= preset <= C['GLOBAL_PSP_VARIANT_LAST']
                platform = 2 if preset == C['GLOBAL_VITA_PRESET'] else 0 if psp else 1
                defaults = [f['default'] for f in SCHEMA['fields']]
                if preset == C['GLOBAL_SYSTEM_PRESET']:
                    for st in SETTINGS['settings']:
                        if st['key'] >= 0 and st['group'] in [SG['SG_APPEARANCE'], SG['SG_ORBIT'], SG['SG_CONTROLS'], SG['SG_MOTION'], SG['SG_ARRIVAL']]:
                                self.v[st['key']] = defaults[st['key']]
                    self.s('VP_RENDER_QUALITY', defaults[V('VP_RENDER_QUALITY')])
                    self.s('VP_PALETTE', defaults[V('VP_PALETTE')])
                self.platform_preset_apply(platform)
                self.s('VP_BACKGROUND_PALETTE', (-1))
                self.s('VP_ANIMATION_PALETTE', (-1))
                self.s('VP_ANIMATION_COLOR_MODE', 1)
                self.prefs[0] = self.global_preset_theme(preset)
                self.s('VP_GLOBAL_PRESET', preset)
                for key in ['VP_BG_COLOR_MODE', 'VP_GRADIENT', 'VP_WAVE_COLOR', 'VP_BG_SOURCE', 'VP_WALLPAPER']:
                    self.s(key, 0)
                t = THEMES[self.theme]
                for i in range(3):
                    self.v[V('VP_BG_TOP_R') + i] = t['top'][i]
                    self.v[V('VP_BG_BOTTOM_R') + i] = t['bottom'][i]
                    self.v[V('VP_WAVE_R') + i] = t['wave'][i]
                recipe = GP['recipes'][30 if preset == C['GLOBAL_PSP_PRESET'] else C['GLOBAL_SYSTEM_PRESET'] if preset == C['GLOBAL_VITA_PRESET'] else preset]
                ps3_scene = preset in (3, 4) or 25 <= preset <= 29
                self.s('VP_BACKGROUND', 0)
                self.s('VP_WAVE_STYLE', 8 if ps3_scene else recipe[0])
                self.s('VP_WAVE_FINISH', 0)
                self.s('VP_WAVE_SPEED', recipe[1])
                self.s('VP_BG_GLOW', recipe[2])
                self.s('VP_BG_BREATH_STYLE', recipe[3])
                self.s('VP_BG_BREATH', 1)
                self.s('VP_BG_BREATH_MS', recipe[4])
                self.s('VP_BG_BREATH_DEPTH', recipe[5])
                for key, val in dict(VP_BG_SPREAD=100, VP_BG_PAN_WIDTH=25, VP_WAVE_LIGHT=90, VP_WAVE_ALPHA=70, VP_BG_REACTIVE=1, VP_BG_REACT_GAIN=65, VP_BG_ORBIT_SPEED=20, VP_BG_BLUR=0, VP_PARTICLE_COUNT=16, VP_PARTICLE_SIZE=55, VP_PARTICLE_GLOW=55).items():
                    self.s(key, val)
                self.s('VP_PARTICLES', 1 if preset in [8, 19, 29] else 0)
                if C['GLOBAL_SYSTEM_PRESET'] < preset < C['GLOBAL_PSP_PRESET'] or C['GLOBAL_VITA_PRESET'] < preset < C['GLOBAL_PSP_VARIANT_FIRST']:
                    self.s('VP_WAVE_FINISH', 0)
                    self.s('VP_WAVE_ALPHA', 85)
                    self.s('VP_BG_SPREAD', 55)
                    self.s('VP_PARTICLES', 0)
                if preset in (C['GLOBAL_SYSTEM_PRESET'], C['GLOBAL_VITA_PRESET']):
                    self.s('VP_WAVE_FINISH', 0)
                    self.s('VP_WAVE_ALPHA', 100)
                    self.s('VP_BG_SPREAD', 65)
                    self.s('VP_BG_PAN_WIDTH', 85)
                    self.s('VP_WAVE_LIGHT', 100)
                if platform == 0:
                    spreads = [80, 100, 115, 90, 105]
                    variant = 0 if preset == C['GLOBAL_PSP_PRESET'] else preset - C['GLOBAL_PSP_VARIANT_FIRST'] if preset >= C['GLOBAL_PSP_VARIANT_FIRST'] else preset - 30
                    self.s('VP_WAVE_STYLE', 1)
                    self.s('VP_WAVE_FINISH', 0)
                    self.s('VP_BG_SPREAD', spreads[max(0, min(4, variant))])
                    self.s('VP_ORBIT_WAVE_ROLL', 0)
                if ps3_scene:
                    self.s('VP_GLASS_GPU', 1)
                    self.s('VP_WAVE_FINISH', 0)
                    self.s('VP_WAVE_ALPHA', 100)
                    self.s('VP_BG_SPREAD', 55)
                if preset in (C['GLOBAL_SYSTEM_PRESET'], C['GLOBAL_VITA_PRESET']):
                    self.glass_defaults_apply()
                self.s('VP_ICON_PRESET', 1)
                self.s('VP_ICON_GLASS', 1)
                self.s('VP_ICON_GLASS_OPACITY', 25)
                self.s('VP_ICON_REFRACTION', 75)
                self.s('VP_ICON_REFLECTION', 75)
                self.prefs[1] = 1
                self.clamp_all()
                self.revision += 1
    def groups(self):
        return [(gid, GROUPS[gid], GROUP_DETAILS[gid]) for gid in GROUP_ORDER]
    def settings_for(self, gid):
        return [st for st in SETTINGS['settings'] if st['group'] == gid and self.visible(st)]
    def choices(self, setting):
        k = setting['key']
        name = INDEX_KEY.get(k) if k >= 0 else None
        if k == SK['SK_THEME']:
            return ([t['name'] for t in THEMES], self.theme)
        if k == SK['SK_WAVE_TINT']:
            labels = [self.wave_colour_name(c) for c in range(WAVE_COLOUR_COUNT)] + ['Palette: ' + t['name'] for t in THEMES]
            c = self.wave_choice()
            return (labels, c if c >= 0 else None)
        if k == SK['SK_ANIMATION_DESIGN']:
            return (list(SETTINGS['animation_design_names']), 6 if self.g('VP_BACKGROUND') == 0 and self.g('VP_WAVE_STYLE') == 8 else self.g('VP_BACKGROUND'))
        if k == SK['SK_GLASS_MOTION']:
            return (list(SETTINGS['glass_motion_names']), self.glass_motion_choice())
        if name == 'VP_GLOBAL_PRESET':
            order = [p for p in GP['order'] if isinstance(p, int)]
            return (['Custom'] + [GP['names'][p] for p in order], 0 if self.v[k] < 0 else order.index(self.v[k]) + 1 if self.v[k] in order else 0)
        if name in ['VP_BACKGROUND_PALETTE', 'VP_ANIMATION_PALETTE']:
            return (['From coordinated theme'] + [t['name'] for t in THEMES], self.v[k] + 1)
        if name == 'VP_GRADIENT':
            return (['Theme gradient'] + [g['name'] for g in GRADIENTS], self.v[k])
        if name and k >= 0:
            f = FIELDS[name]
            if f['max'] - f['min'] <= 12:
                labels = []
                saved = self.v[k]
                for val in range(f['min'], f['max'] + 1):
                    self.v[k] = val
                    labels.append(self.value_text(setting))
                self.v[k] = saved
                return (labels, saved - f['min'])
    def pick(self, setting, index):
        """Apply a picker choice by index (see choices())."""
        k = setting['key']
        name = INDEX_KEY.get(k) if k >= 0 else None
        if k == SK['SK_THEME']:
            self.prefs[0] = index
            self.apply_theme_colours()
        else:
            if k == SK['SK_WAVE_TINT']:
                self.apply_wave_choice(index)
            else:
                if k == SK['SK_ANIMATION_DESIGN']:
                    self.apply_animation_design(index)
                else:
                    if k == SK['SK_GLASS_MOTION']:
                        if index > 0:
                            for j, key in enumerate(SETTINGS['glass_motion_keys']):
                                self.v[key] = SETTINGS['glass_motion_values'][index - 1][j]
                    else:
                        if name == 'VP_GLOBAL_PRESET':
                            order = [p for p in GP['order'] if isinstance(p, int)]
                            if index == 0:
                                self.s('VP_GLOBAL_PRESET', (-1))
                            else:
                                self.apply_global_preset(order[index - 1])
                                return
                        else:
                            if name in ['VP_BACKGROUND_PALETTE', 'VP_ANIMATION_PALETTE']:
                                self.v[k] = index - 1
                                if name == 'VP_BACKGROUND_PALETTE':
                                    self.s('VP_BG_COLOR_MODE', 0)
                            else:
                                if name == 'VP_GRADIENT':
                                    self.v[k] = index
                                else:
                                    if name:
                                        self.set_value(setting, FIELDS[name]['min'] + index)
                                        return
        if k != KEY_INDEX['VP_GLOBAL_PRESET']:
            self.s('VP_GLOBAL_PRESET', (-1))
        self.revision += 1
