# lumaXMB Companion for macOS — sources

These are the recovered Python sources of the Companion (version 2.0),
ported to macOS in source: the Windows-only code paths (custom window
frame, DPI/GDI helpers, drive-letter handling, `winsound`) are kept
behind platform checks, and on macOS the app uses the system window
frame, `/Volumes` drive detection with `diskutil eject`, Command-key
tab shortcuts, and settings/logs under
`~/Library/Application Support/lumaXMB Companion`.

## Build the app

Needs Python 3.12 with Tk, plus PyInstaller, Pillow and numpy:

```sh
python3.12 -m venv .venv
.venv/bin/python -m pip install pyinstaller pillow numpy
.venv/bin/python -m PyInstaller --noconfirm --clean companion-macos.spec
codesign --force --deep -s - "dist/lumaXMB Companion.app"
```

The `.app` lands in `dist/`. To make the distributable disk image:

```sh
mkdir dmg-root
cp -R "dist/lumaXMB Companion.app" dmg-root/
ln -s /Applications dmg-root/Applications
hdiutil create -volname "lumaXMB Companion" -srcfolder dmg-root \
    -ov -format UDZO lumaXMB-Companion-macOS.dmg
```

## Run from source

```sh
.venv/bin/python companion.py
```

When run unfrozen, the preview worker process is spawned as
`companion.pyw`; copy or symlink `companion.py` to that name first
(the frozen app spawns itself instead). `--smoke-test --report
report.json` opens the window, walks every tab, writes a JSON report
and closes.

`assets/` holds the interface artwork the app draws with;
`settings.json`, `schema.json` and `palettes.json` are its bundled
data files.
