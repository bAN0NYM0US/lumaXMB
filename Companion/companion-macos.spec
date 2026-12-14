# -*- mode: python ; coding: utf-8 -*-
# PyInstaller spec: lumaXMB Companion for macOS, built from the recovered .py sources.
import pathlib
from PyInstaller.utils.hooks import collect_submodules

ROOT = pathlib.Path(SPECPATH)

datas = [
    (str(ROOT / "assets"), "assets"),
    (str(ROOT / "palettes.json"), "."),
    (str(ROOT / "schema.json"), "."),
    (str(ROOT / "settings.json"), "."),
]

a = Analysis(
    [str(ROOT / "companion.py")],
    pathex=[str(ROOT)],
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
    name="lumaXMB Companion",
    debug=False,
    bootloader_ignore_signals=False,
    strip=False,
    upx=False,
    console=False,
    disable_windowed_traceback=False,
    argv_emulation=False,
    target_arch=None,
    codesign_identity=None,
    entitlements_file=None,
)

coll = COLLECT(
    exe,
    a.binaries,
    a.datas,
    strip=False,
    upx=False,
    upx_exclude=[],
    name="lumaXMB Companion",
)

app = BUNDLE(
    coll,
    name="lumaXMB Companion.app",
    icon=str(ROOT / "companion.icns") if (ROOT / "companion.icns").exists() else None,
    bundle_identifier="com.lumaxmb.companion",
    info_plist={
        "NSPrincipalClass": "NSApplication",
        "NSHighResolutionCapable": True,
        "LSMinimumSystemVersion": "12.0",
    },
)
