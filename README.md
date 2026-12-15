# lumaXMB · Alpha testing

**Your Vita, the way it was meant to be played.**

[![PlayStation Vita](https://img.shields.io/badge/PlayStation-Vita-003791?style=flat&logo=playstation&logoColor=white)](https://bAN0NYM0US.github.io/lumaXMB/) [![Alpha Testing](https://img.shields.io/badge/Status-Alpha-C8C2B8?style=flat&logo=circleci&logoColor=white)](https://github.com/bAN0NYM0US/lumaXMB) [![Discord](https://img.shields.io/badge/Discord-Join%20Community-5865F2?style=flat&logo=discord&logoColor=white)](https://discord.gg/nW6XkHmd3W) [![YouTube](https://img.shields.io/badge/YouTube-Subscribe-FF0000?style=flat&logo=youtube&logoColor=white)](https://www.youtube.com/@frozennorthproductions)

![Banner](Assets/banner.png)

[Project page & setup](https://bAN0NYM0US.github.io/lumaXMB/#top) · [Alpha test & log guide](https://bAN0NYM0US.github.io/lumaXMB/alpha-testing.html) · [Controls & user guide](https://bAN0NYM0US.github.io/lumaXMB/controls.html) · [Desktop Engine for Wallpaper Engine](https://bAN0NYM0US.github.io/lumaXMB/desktop-engine.html) · [Discord testing channel](https://discord.gg/nW6XkHmd3W)

## Downloads

| Package | What to use |
| --- | --- |
| [Test Utility Installer 2.57](https://github.com/bAN0NYM0US/LumaXMB/releases/download/alpha-2.57/lumaXMB-Installer-2.57.vpk) | The one unified build: installs lumaXMB **3.05**, the Adrenaline helper and resources. Detects your system automatically at install time. |
| [Companion app for macOS](https://github.com/bAN0NYM0US/lumaXMB/releases/download/companion-2.0-macos/lumaXMB-Companion-macOS.dmg) | Completely optional media, artwork, transfer, theme and log tools for macOS. |
| [Companion app for Linux](https://github.com/bAN0NYM0US/lumaXMB/releases/download/companion-2.0-macos/lumaXMB-Companion-Linux.appimage) | ompletely optional media, artwork, transfer, theme and log tools for Linux. |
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

On a homebrew-enabled Vita running **3.60 or higher**, copy the installer VPK by normal USB drag-and-drop or FTP, install it in VitaShell, then open **Test Utility → Set up lumaXMB**. Choose **Launch lumaXMB** when setup finishes. The companion is completely optional.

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

**Temporary sessions remain available until stopped or the Vita restarts. Permanent sessions remain unavailable in this alpha; autoboot works and can be used.** Open Test Utility 2.57 after updating: it preserves backups, clears permanent-session settings and removes only its own boot entry. If prompted, restart before setup or a temporary session. Unrelated plugins, media, games and saves are retained. A device already unable to boot needs recovery first.

## Alpha feedback

**Participate in the alpha test.** Expect bugs and unfinished features. Built and tested on a PS Vita 1000; compatibility may vary. **Autoboot works and can be used.** Temporary sessions and the permanent-session restriction are explained in the [illustrated guide](https://bAN0NYM0US.github.io/lumaXMB/#setup).

[Report an issue](https://github.com/bAN0NYM0US/LumaXMB/issues) with the build, Vita model/firmware, reproduction steps and logs when available. Feedback helps improve the next build quickly.

