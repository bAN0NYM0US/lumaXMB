# lumaXMB Companion — macOS and Linux

Version 2.0 — the desktop companion for lumaXMB on the PlayStation Vita:
install and stage packages over USB or FTP, share a build over your local
Wi-Fi for the paired updater, mirror and edit the console's Themes settings
with a live wave preview, pull logs and crash dumps into a bundle, and
manage the media library (games, albums, movies, photos and their artwork).

These are the recovered Python sources of the Companion (version 2.0),
ported in source to both macOS and Linux from the Windows original: one
shared codebase, with the Windows-only code paths (custom window frame,
DPI/GDI helpers, drive-letter handling, `winsound`) kept behind platform
checks. macOS uses the system window frame, `/Volumes` drive detection
with `diskutil eject`, Command-key tab shortcuts, and settings/logs under
`~/Library/Application Support/lumaXMB Companion`. Linux (as
*lumaXMB Companion for Linux*) uses the system window frame, the usual
`/run/media/$USER` / `/media/$USER` mount detection with `udisksctl`
eject, Ctrl-key shortcuts, and settings/logs under
`$XDG_CONFIG_HOME/lumaxmb-companion-linux/` (default
`~/.config/lumaxmb-companion-linux/`).

The Vita-side paths (`ux0:/data/lumaXMB`, `ux0:/data/install`, the USB/FTP
protocols and the pairing) are unchanged on both platforms.

Nothing is transferred until a button is pressed. Network access is only
the local USB/FTP/Wi-Fi-update traffic you start, plus the artwork lookups
the Media Manager starts on request (MusicBrainz, Cover Art Archive, TMDB
with your own key, and the hexflow game-cover set).

Privacy: no account, no telemetry, no updater-phone-home — the Wi-Fi
update server is started by hand and serves only on your private LAN
address. The PC label shown on the Vita's USB screen is the generic `PC`,
never your machine's hostname. The settings file and pairing key are
written owner-only (`0600`). The shipped bundles contain only the
program's default settings definitions — no one's addresses, paths, keys
or recent files.

## macOS

Download `lumaXMB-Companion-macOS.dmg`, open it and copy
`lumaXMB Companion.app` to Applications.

Build the app from source (needs Python 3.12 with Tk, plus PyInstaller,
Pillow and numpy):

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

## Linux

Download `lumaXMB-Companion-Linux.appimage`, make it executable and open it:

```sh
chmod +x lumaXMB-Companion-Linux.appimage
./lumaXMB-Companion-Linux.appimage
```

It needs a display (X11, or Wayland through XWayland — it is a Tk app).
Optional system tools, used only when present: `xdg-utils` (open the log
folder), `udisksctl`/`umount` (Finish and return to XMB ejects the mount),
`paplay`/`aplay` (listen to a sound slot).

Build the AppImage from source (needs Python 3.12 or newer with Tkinter,
and network access on the first build):

```sh
./build-appimage.sh
```

That produces `dist/lumaXMB-Companion-Linux.appimage`. On Debian/Ubuntu
the Python side is e.g. `python3.12` + the matching Tk package; elsewhere
set `PYTHON=/path/to/python3.12` before running the script.

## Run from source (either platform)

```sh
.venv/bin/python companion.py
```

When run unfrozen, the preview worker process is spawned as
`companion.py` (or `companion.pyw` if present); the frozen apps spawn
themselves instead. `--smoke-test --report report.json` opens the window,
walks every tab, writes a JSON report and closes (use it under
`xvfb-run` headlessly on Linux). `--check-package file.vpk` prints
package JSON without opening a window.

## Layout

- `companion.py` — the app (Install, Packages, Wi-Fi update, Themes, Logs,
  Media Manager)
- `transport.py`, `companion_core.py`, `library_core.py`, `logs_core.py`,
  `packages.py`, `usb_session.py`, `updater_core.py` — transfers, themes,
  library, logs and the USB/Wi-Fi protocols
- `settings_model.py`, `settings.json`, `schema.json`, `palettes.json` —
  the Vita Settings model and its defaults
- `vaio_style.py`, `chrome.py`, `wave_preview.py`, `glass_tide.py`,
  `psp_wave.py`, `preview_worker.py` — the interface and live preview
- `assets/` — interface artwork and the display face the app draws with
- `companion-macos.spec` — macOS packaging
- `lumaxmb-companion-linux.spec`, `build-appimage.sh`,
  `lumaxmb-companion-linux.desktop`, `lumaxmb-companion-linux.png` —
  Linux packaging
- `requirements.txt` — shared build dependencies

## Attribution and asset note

Game covers are fetched on request from the public `hexflow-covers` set
(`github.com/jimbob4000/hexflow-covers`), the same source the Vita app
uses. The `assets/*.dat` files are carried over from the recovered
Companion sources (interface label/splash crops and the display face);
review their licensing before redistributing this source tree or its
assets publicly.
