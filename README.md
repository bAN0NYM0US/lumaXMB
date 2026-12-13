# lumaXMB · Alpha testing

**Your Vita, the way it was meant to be played.**

[![PlayStation Vita](https://img.shields.io/badge/PlayStation-Vita-003791?style=flat&logo=playstation&logoColor=white)](https://bAN0NYM0US.github.io/lumaXMB/) [![Alpha Testing](https://img.shields.io/badge/Status-Alpha-C8C2B8?style=flat&logo=circleci&logoColor=white)](https://github.com/bAN0NYM0US/lumaXMB) [![Discord](https://img.shields.io/badge/Discord-Join%20Community-5865F2?style=flat&logo=discord&logoColor=white)](https://discord.gg/nW6XkHmd3W) [![YouTube](https://img.shields.io/badge/YouTube-Subscribe-FF0000?style=flat&logo=youtube&logoColor=white)](https://www.youtube.com/@frozennorthproductions)

[Project page & setup](https://bAN0NYM0US.github.io/lumaXMB/#top) · [Alpha test & log guide](https://bAN0NYM0US.github.io/lumaXMB/alpha-testing.html) · [Controls & user guide](https://bAN0NYM0US.github.io/lumaXMB/controls.html) · [Desktop Engine for Wallpaper Engine](https://bAN0NYM0US.github.io/lumaXMB/desktop-engine.html) · [Discord testing channel](https://discord.gg/nW6XkHmd3W)

## Downloads

| Package | What to use |
| --- | --- |
| [Test Utility installer 2.55 VPK (FW 3.65 only)](https://github.com/bAN0NYM0US/LumaXMB/releases/download/alpha-2.55/lumaXMB-Installer-2.55-FW3.65-bc82.vpk) | Start here on FW 3.65: installs lumaXMB **3.05**, the Adrenaline helper and resources. 3.60 users, use the 2.34 build below. |
| [Test Utility 2.34 · FW 3.60](https://github.com/bAN0NYM0US/LumaXMB/releases/download/alpha-2.34/lumaXMB-Test-Utility-2.34-FW-3.60.vpk) | lumaXMB **2.92**, for 3.60 users. |
| [Test Utility 2.34 · FW 3.65](https://github.com/bAN0NYM0US/LumaXMB/releases/download/alpha-2.34/lumaXMB-Test-Utility-2.34-FW-3.65.vpk) | lumaXMB **2.92**, for 3.65 users. |
| [Companion app for Windows](https://github.com/bAN0NYM0US/LumaXMB/releases/download/desktop-extras/lumaXMB-Companion-Windows.exe) | Completely optional media, artwork, transfer, theme and log tools. |
| [Desktop Engine / Wallpaper Engine package](https://github.com/bAN0NYM0US/LumaXMB/releases/download/desktop-extras/lumaXMB-Desktop-Engine-Wallpaper-Engine-2026-10-25.zip) | Windows desktop waves and live controls. [Installation guide](https://bAN0NYM0US.github.io/lumaXMB/desktop-engine.html#install). |

## A quick look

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

**Temporary sessions remain available until stopped or the Vita restarts. Permanent sessions and autoboot are unavailable in this alpha.** Open Test Utility 2.55 after updating: it preserves backups, clears permanent-session settings and removes only its own boot entry. If prompted, restart before setup or a temporary session. Unrelated plugins, media, games and saves are retained. A device already unable to boot needs recovery first.

## Alpha feedback

**Participate in the alpha test.** Expect bugs and unfinished features. Built on a PS Vita 1000 with 3.60 Ensō; compatibility may vary. **Keep autoboot off.** Temporary sessions and the permanent-session restriction are explained in the [illustrated guide](https://bAN0NYM0US.github.io/lumaXMB/#setup).

[Report an issue](https://github.com/bAN0NYM0US/LumaXMB/issues) with the build, Vita model/firmware, reproduction steps and logs when available. Feedback helps improve the next build quickly.

## Installer 2.55

Installer **2.55** — **FW 3.65 only** — bundles lumaXMB **3.05** and Launch Assistant **1.03**. Download it from the [2.55 release](https://github.com/bAN0NYM0US/LumaXMB/releases/tag/alpha-2.55). Firmware 3.60 users should use the [2.34 build](https://github.com/bAN0NYM0US/LumaXMB/releases/tag/alpha-2.34).

## Notes from the 2.01 build

Spotify is temporarily unavailable. Support will return in a future revision. Saved account data is retained.

Permanent-session startup is not fixed by this release; activation is disabled. Do not re-enable it through an older utility or external plugin tool. Temporary sessions remain experimental. Build and package checks are distinct from physical-device validation.

Installer 2.01 removes the Select+L+R temporary-session stop shortcut, restores the game artwork download option in XMB, and adds a mounted lookup for encrypted installed game backgrounds. Use Test Utility Stop or reboot to end a temporary session. Reboot before starting the updated session module. Background mounting and display still require physical-device validation.

Installer 2.01 fixes the Enhanced profile background blur appearing only in the upper-left quarter. 

Installer 2.01 makes background blur Off by default in both setup profiles and all built-in defaults. Previously saved blur is turned Off once on upgrade; enabling blur manually afterward remains saved. Permanent sessions and autoboot remain disabled.
