# lumaXMB · Alpha testing

**Your Vita, the way it was meant to be played.**

[![PlayStation Vita](https://img.shields.io/badge/PlayStation-Vita-003791?style=flat&logo=playstation&logoColor=white)](https://bAN0NYM0US.github.io/lumaXMB/) [![Alpha Testing](https://img.shields.io/badge/Status-Alpha-C8C2B8?style=flat&logo=circleci&logoColor=white)](https://github.com/bAN0NYM0US/lumaXMB) [![Discord](https://img.shields.io/badge/Discord-Join%20Community-5865F2?style=flat&logo=discord&logoColor=white)](https://discord.gg/nW6XkHmd3W) [![YouTube](https://img.shields.io/badge/YouTube-Subscribe-FF0000?style=flat&logo=youtube&logoColor=white)](https://www.youtube.com/@frozennorthproductions)

![Banner](Assets/banner.png)

[Project page & setup](https://bAN0NYM0US.github.io/lumaXMB/#top) · [Alpha test & log guide](https://bAN0NYM0US.github.io/lumaXMB/alpha-testing.html) · [Controls & user guide](https://bAN0NYM0US.github.io/lumaXMB/controls.html) · [Desktop Engine for Wallpaper Engine](https://bAN0NYM0US.github.io/lumaXMB/desktop-engine.html) · [Discord testing channel](https://discord.gg/nW6XkHmd3W)

## Downloads

| Package | What to use |
| --- | --- |
| [Test Utility Installer 2.59](https://github.com/bAN0NYM0US/LumaXMB/releases/download/alpha-2.59/lumaXMB-Installer-2.59.vpk) | The one unified build: installs lumaXMB **3.06**, the Adrenaline helper and resources. Detects your system automatically at install time. **2.59 is an install fix for Enso 3.60** (the firmware gate rejected 3.60 devices); unchanged on 3.65. |
| [Companion app for macOS](https://github.com/bAN0NYM0US/lumaXMB/releases/download/companion-2.0-macos/lumaXMB-Companion-macOS.dmg) | Completely optional media, artwork, transfer, theme and log tools for macOS. |
| [Companion app for Linux](https://github.com/bAN0NYM0US/lumaXMB/releases/download/companion-2.0-macos/lumaXMB-Companion-Linux.appimage) | Completely optional media, artwork, transfer, theme and log tools for Linux. |
| [Desktop Engine / Wallpaper Engine package](lumaXMB-Desktop-Engine-Wallpaper-Engine-2026-10-25.zip) | Windows desktop waves and live controls. [Installation guide](https://bAN0NYM0US.github.io/lumaXMB/desktop-engine.html#install). |

## A quick look

![Banner](Assets/features.png)

| Games | Movies |
| --- | --- |
| ![Vita game Coverflow](https://bAN0NYM0US.github.io/lumaXMB/previews/games.webp) | ![Movie library](https://bAN0NYM0US.github.io/lumaXMB/previews/media.webp) |
| **Optional Companion app** | **Desktop Engine** |
| ![Companion Media Manager](https://bAN0NYM0US.github.io/lumaXMB/previews/companion.webp) | ![Desktop Engine waves](https://bAN0NYM0US.github.io/lumaXMB/previews/desktop.webp) |

Lightweight previews. Full-resolution captures and more features are on the project pages.

## Get started

On a homebrew-enabled Vita running **3.60 or higher**, copy the installer VPK by normal USB drag-and-drop or FTP, install it in VitaShell, then open **Test Utility → Install or update lumaXMB**. That single click installs everything (lumaXMB, permanent sessions, Return to XMB, autoboot and the Adrenaline helper) and the Vita **reboots automatically** straight into lumaXMB. If a game ever fails to launch, reboot once — autoboot reinitializes the backend services. To bypass autoboot for one boot, hold **Circle** during startup to open LiveArea; as a failsafe, boot with plugins disabled. The companion is completely optional.

Inside lumaXMB, **UsagiForge** combines the UsagiPKGi and VitaForge catalogs (Vita/PSP/PS1 games, DLC, homebrew and plugins), bundled for offline use. Its download progress indicator isn't working yet — return to LiveArea and let downloads finish installing there.

For Desktop Engine, extract the complete ZIP, open **lumaXMB Desktop Engine.exe**, then choose your display and live settings in Wallpaper Engine. Requires Wallpaper Engine on Windows; no Python installation is needed.

## Controls & sessions

[Controls & user guide](https://bAN0NYM0US.github.io/lumaXMB/controls.html)

### Moonlight / desktop controls

The integrated Moonlight client uses local shortcuts to keep you in control of the stream:

- **Start + L + R:** Open the stream menu. Choose **Resume stream** to continue or **End session** to leave the desktop stream.
- **L + R + Circle:** Leave the integrated client and return to XMB.
- **Start + Left:** Open the on-screen keyboard.
- **Start + Right:** Cycle host displays when multiple monitors are configured.
- For desktop mouse control, select **Trackpad** in **Input settings**. Slide to move the pointer, tap with one finger to left-click, tap with two fingers to right-click, and slide with two fingers to scroll.

Save your PC work before choosing **End host application**. That option requests that the host application close; use **End session** when you simply want to finish streaming.

### PS button isolation and sessions

While inside lumaXMB, including its integrated desktop client, normal PS-button access to LiveArea is intentionally restricted. An unresponsive PS button here does not necessarily mean the Vita has frozen. Use the shortcuts above to leave streaming, then use lumaXMB’s LiveArea action when you want to return to the system interface.

With a temporary session active, supported games launched through lumaXMB use the native PS menu with **Return to XMB** and **Return to LiveArea** options. These return features remain experimental, and another plugin that changes PS-button or quick-menu behavior may interfere.

**Since 2.58, the single-click install enables permanent sessions, Return to XMB and autoboot by default** (fresh installs default to everything on). Session options live under **Session Settings** in Test Utility 2.58; temporary sessions remain available there until stopped or the Vita restarts. Unrelated plugins, media, games and saves are retained. A device already unable to boot needs recovery first.

## Alpha feedback

**Participate in the alpha test.** Expect bugs and unfinished features. Built and tested on a PS Vita 1000; compatibility may vary. **Autoboot works and can be used.** Sessions and the single-click install are explained in the [illustrated guide](https://bAN0NYM0US.github.io/lumaXMB/#setup).

[Report an issue](https://github.com/bAN0NYM0US/LumaXMB/issues) with the build, Vita model/firmware, reproduction steps and logs when available. Feedback helps improve the next build quickly.

