# Anvil MFD Rainmeter Skin

Three Star Citizen-inspired desktop displays for Windows. Monitor hardware on the left, run shortcuts and manage audio on the right, and track time and network traffic on Chrono. No game connection is required.

**[Download Anvil_LHM_3.4.0.rmskin](https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/releases/download/v3.4.0/Anvil_LHM_3.4.0.rmskin)** | [Beginner guide and FAQ](README-FAQ.txt) | [Release notes](CHANGELOG.md)

## Install or upgrade

1. Install [Rainmeter 5.0.3 or newer](https://www.rainmeter.net/) on 64-bit Windows 10 or 11.
2. **Upgrading?** Close MFD Tools and the button editor. Back up your existing Anvil_LHM folder before installing. If available, right-click Left and choose **Back up MFD settings and buttons**. Keep this file private. See the [upgrade instructions](README-FAQ.txt) before copying old files.
3. Open the downloaded .rmskin and select Install. In the starter panel choose **Load Displays**. If needed, use Manage Rainmeter > Anvil_LHM > Start > Start.ini > Load.
4. Right-click any panel and choose **MFD setup wizard**. Run Rainmeter as a normal user. The optional [PawnIO driver](https://pawnio.eu/) and elevated readers can enable additional temperature readings on supported systems. Review each prompt.

## Make it yours

- **Left**. Bottom F1 through F5 select System, Storage, Thermals, Network and Recent. Right-edge F1 through F5 open detailed views and graphs. Click LOG for notifications.
- **Right**. Switch between 15 pages using the bezel keys. Choose EDIT to drag, swap or add buttons. Use SHARED across themes or LOCAL for separate shortcuts. Try an app group, a link to another page or a wide volume slider.
- **Chrono**. Click the clock for a stopwatch, countdown, one-time alarm and two world clocks. Minimize Tools to keep timers running.
- **Themes**. Left-edge F5 on Left opens 17 themes. Choose ALL, LEFT, RIGHT or CHRONO. Right-click a panel to open Tools and save named layouts.
- **Updates**. Choose MFD updates to check public GitHub releases. Daily checks are optional. Installation stays manual.

| System | Shortcuts |
| --- | --- |
| ![Example system panel](Examples/System.png) | ![Example shortcut panel](Examples/Shortcuts.png) |

![Example clock and network panel](Examples/Chrono.png)

These earlier screenshots use simulated readings and generic shortcuts. The 3.4 interface has additional controls and revised artwork.

## Documentation and source

[Shortcut and tools guide](Skins/Anvil_LHM/MFD-3.4.txt) | [Warnings, audio and automation](Skins/Anvil_LHM/MFD-3.3.txt) | [Monitoring](Skins/Anvil_LHM/MFD-3.2.txt) | [Third-party notices](ThirdParty.txt)

To rebuild the C# helpers, use [Build.cmd](Skins/Anvil_LHM/@Resources/Build.cmd) on Windows with the 64-bit .NET Framework compiler. Run Package.ps1 in PowerShell 7 from a clean checkout to produce the installer, source and checksums. Never package a live skin directory.

[Report a problem](https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/issues) with the panel, theme, page and steps to reproduce it. Remove private data before sharing screenshots.

Unofficial fan project by RekkitC15. Star Citizen and its associated artwork belong to their respective owners. This project is independent of Cloud Imperium Games.
