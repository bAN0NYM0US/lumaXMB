#!/usr/bin/env bash
# Build lumaXMB Companion for Linux as a Linux AppImage.
#
# Needs: Python >= 3.12 with Tkinter, plus network access on first build
# (pip installs Pillow/numpy/PyInstaller into .venv-linux/, and appimagetool
# is fetched into .tools/ when it is not already on PATH).
set -euo pipefail
cd "$(dirname "$0")"

ARCH="$(uname -m)"
APPIMAGE_NAME="lumaXMB-Companion-Linux.appimage"
VENV=".venv-linux"
APPDIR="build/lumaXMBCompanionLinux.AppDir"

fail() { echo "error: $*" >&2; exit 1; }

# --- pick a Python >= 3.12 with tkinter -------------------------------------
find_python() {
    local candidates=()
    [ -n "${PYTHON:-}" ] && candidates+=("$PYTHON")
    for c in python3.12 python3.13 python3.14 python3; do
        command -v "$c" >/dev/null 2>&1 && candidates+=("$c")
    done
    for c in "${candidates[@]}"; do
        [ -n "$c" ] || continue
        if "$c" -c 'import sys, tkinter; sys.exit(0 if sys.version_info >= (3, 12) else 1)' 2>/dev/null; then
            echo "$c"
            return 0
        fi
    done
    return 1
}

PYTHON_BIN="$(find_python || true)"
[ -n "$PYTHON_BIN" ] || fail "no Python >= 3.12 with Tkinter found. Install e.g. python3.12 + python3.12-tk (Debian/Ubuntu), or set PYTHON=/path/to/python3.12"
echo "Using $PYTHON_BIN ($("$PYTHON_BIN" --version))"

if [ ! -x "$VENV/bin/python" ]; then
    "$PYTHON_BIN" -m venv "$VENV"
    "$VENV/bin/python" -m pip install --upgrade pip
    "$VENV/bin/python" -m pip install -r requirements.txt
fi

# --- PyInstaller (onedir) ------------------------------------------------------
# The bundled _sysconfigdata module records the build Python's install prefix
# (which may contain a home directory / username). Shadow it with a copy whose
# paths are scrubbed to /usr/local, so no build-machine path is shipped.
SYS_SHADOW_DIR="build/sysconfigdata-shadow"
mkdir -p "$SYS_SHADOW_DIR"
"$VENV/bin/python" - "$SYS_SHADOW_DIR" <<'PYEOF'
import pathlib
import sys

shadow_dir = pathlib.Path(sys.argv[1])
lib_dir = pathlib.Path(sys.base_prefix) / "lib" / f"python{sys.version_info.major}.{sys.version_info.minor}"
candidates = sorted(lib_dir.glob("_sysconfigdata*.py"))
if not candidates:
    raise SystemExit(f"error: no _sysconfigdata module found under {lib_dir}")
src = candidates[0].read_text(encoding="utf-8")
for old in sorted({sys.base_prefix, sys.prefix}, key=len, reverse=True):
    if old and old != "/usr/local":
        src = src.replace(old, "/usr/local")
(shadow_dir / candidates[0].name).write_text(src, encoding="utf-8")
print(f"scrubbed sysconfigdata shadow: {candidates[0].name} (build prefix -> /usr/local)")
PYEOF
rm -rf build/pyinstaller build/dist-pyinstaller "$APPDIR"
mkdir -p "$APPDIR/usr/bin" "$APPDIR/usr/share/icons/hicolor/256x256/apps"
SYS_SHADOW_DIR="$PWD/$SYS_SHADOW_DIR" "$VENV/bin/python" -m PyInstaller --noconfirm --clean \
    --workpath build/pyinstaller --distpath build/dist-pyinstaller \
    lumaxmb-companion-linux.spec
cp -R "build/dist-pyinstaller/lumaxmb-companion-linux" "$APPDIR/usr/bin/lumaxmb-companion-linux"

# --- AppDir layout --------------------------------------------------------------
cat > "$APPDIR/AppRun" <<'EOF'
#!/bin/sh
exec "$(dirname "$0")/usr/bin/lumaxmb-companion-linux/lumaxmb-companion-linux" "$@"
EOF
chmod +x "$APPDIR/AppRun" "$APPDIR/usr/bin/lumaxmb-companion-linux/lumaxmb-companion-linux"
cp lumaxmb-companion-linux.desktop "$APPDIR/lumaxmb-companion-linux.desktop"
cp lumaxmb-companion-linux.png "$APPDIR/lumaxmb-companion-linux.png"
cp lumaxmb-companion-linux.png "$APPDIR/usr/share/icons/hicolor/256x256/apps/lumaxmb-companion-linux.png"

# --- appimagetool ---------------------------------------------------------------
TOOL=""
if command -v appimagetool >/dev/null 2>&1; then
    TOOL="$(command -v appimagetool)"
else
    mkdir -p .tools
    if [ ! -x .tools/appimagetool-"$ARCH".AppImage ]; then
        echo "Downloading appimagetool..."
        curl -L --fail --retry 3 -o ".tools/appimagetool-$ARCH.AppImage" \
            "https://github.com/AppImage/appimagetool/releases/download/continuous/appimagetool-$ARCH.AppImage"
        chmod +x ".tools/appimagetool-$ARCH.AppImage"
    fi
    # appimagetool is itself an AppImage; on systems without FUSE, extract it.
    if ! ".tools/appimagetool-$ARCH.AppImage" --version >/dev/null 2>&1; then
        (cd .tools && "../.tools/appimagetool-$ARCH.AppImage" --appimage-extract >/dev/null)
    fi
    if [ -x ".tools/squashfs-root/usr/bin/appimagetool" ]; then
        TOOL=".tools/squashfs-root/usr/bin/appimagetool"
    else
        TOOL=".tools/appimagetool-$ARCH.AppImage"
    fi
fi
echo "Using appimagetool: $TOOL"

mkdir -p dist
ARCH="$ARCH" "$TOOL" "$APPDIR" "dist/$APPIMAGE_NAME"
chmod +x "dist/$APPIMAGE_NAME"
echo "Built dist/$APPIMAGE_NAME"
