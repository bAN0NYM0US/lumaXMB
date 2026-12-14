# -*- mode: python ; coding: utf-8 -*-
# PyInstaller spec: lumaXMB Companion for Linux, built from the Companion Python sources.
import os
import pathlib
from PyInstaller.utils.hooks import collect_submodules

ROOT = pathlib.Path(SPECPATH)
# Optional scrubbed-_sysconfigdata shadow dir prepared by build-appimage.sh
# (SYS_SHADOW_DIR); it must come first so its module shadows the stdlib one.
_shadow = os.environ.get("SYS_SHADOW_DIR")
PATHEX = ([_shadow] if _shadow else []) + [str(ROOT)]

datas = [
    (str(ROOT / "assets"), "assets"),
    (str(ROOT / "palettes.json"), "."),
    (str(ROOT / "schema.json"), "."),
    (str(ROOT / "settings.json"), "."),
    (str(ROOT / "lumaxmb-companion-linux.png"), "."),
]

a = Analysis(
    [str(ROOT / "companion.py")],
    pathex=PATHEX,
    binaries=[],
    datas=datas,
    hiddenimports=[
        "companion_core", "library_core", "logs_core", "usb_session",
        "packages", "settings_model", "transport", "updater_core",
        "vaio_style", "wave_preview", "preview_worker", "chrome",
        "glass_tide", "psp_wave",
    ] + collect_submodules("PIL") + collect_submodules("tkinter") + [
        "urllib.request", "urllib.parse", "http.server", "ftplib", "ssl",
        "wave", "argparse", "queue", "tempfile", "platform", "unicodedata",
        "ipaddress", "secrets", "shutil", "struct", "zipfile", "dataclasses",
        "concurrent.futures", "multiprocessing", "hashlib", "hmac", "socket",
    ] + collect_submodules("logging") + collect_submodules("urllib") \
      + collect_submodules("http") + collect_submodules("email") \
      + collect_submodules("xml") + collect_submodules("concurrent") \
      + collect_submodules("multiprocessing"),
    hookspath=[],
    hooksconfig={},
    runtime_hooks=[],
    excludes=["winsound"],
    noarchive=False,
    optimize=0,
)

pyz = PYZ(a.pure)

exe = EXE(
    pyz,
    a.scripts,
    [],
    exclude_binaries=True,
    name="lumaxmb-companion-linux",
    debug=False,
    bootloader_ignore_signals=False,
    strip=False,
    upx=False,
    console=False,
    disable_windowed_traceback=False,
    target_arch=None,
)

coll = COLLECT(
    exe,
    a.binaries,
    a.datas,
    strip=False,
    upx=False,
    upx_exclude=[],
    name="lumaxmb-companion-linux",
)
