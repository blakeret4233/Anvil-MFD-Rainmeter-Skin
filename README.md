# Anvil MFD Rainmeter Skin

Turn a Windows desktop into three Star Citizen–inspired displays. Check your PC on the left, launch apps on the right, and keep a clock and network graphs above them. Each panel works independently. No game connection is needed.

**[Download v3.0.0 for Rainmeter](https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/releases/download/v3.0.0/Anvil_LHM_3.0.0.rmskin)** · [Beginner guide and FAQ](README-FAQ.txt) · [Release notes](CHANGELOG.md)

| System · Anvil Super Hornet | Shortcuts · Esperia Talon |
| --- | --- |
| ![System screen with example drive activity and temperatures](Examples/System.png) | ![Shared starter shortcuts and speakers selected](Examples/Shortcuts.png) |

![Drake Kraken clock and network panel with simulated traffic](Examples/Chrono.png)

*The examples use simulated readings, a fixed date and time, and generic shortcuts. They show three different themes. Selecting a theme changes all three panels together.*

## First launch

1. Install [Rainmeter 5 or newer](https://www.rainmeter.net/) on 64-bit Windows 10 or 11. Rainmeter is the desktop app that runs the displays.
2. Download the **.rmskin** package above. Double-click it, keep loading the included skin enabled, and select **Install**.
3. Select **Load Displays**. If setup is missing, open **Manage Rainmeter → Anvil_LHM → Start → Start.ini → Load**.
4. Drag a blank part of a bezel to position a panel. On the left display, click **F5 on the left edge → Settings** to resize all three.
5. On the right display, choose **Edit → + Add**. Enter a label and a web address or browse to an app. Choose **Save → Done**.

**Upgrading from v2?** Back up your Anvil_LHM folder outside Skins, unload all three panels, and wait 30 seconds before installing. Use the old shortcut files as references. The [migration guide](README-FAQ.txt) explains what changed.

## Which F5?

Click the buttons drawn on the frame. The keyboard function keys are unrelated.

| Left display | Left edge | Right edge |
| --- | --- | --- |
| F1 | Restart Windows after confirmation | System overview |
| F2 | Shut down Windows after confirmation | Storage and RAM |
| F3 | Toggle desktop icons | Temperature sensors |
| F4 | Show the desktop | Network activity by app |
| F5 | Themes and settings | Recent files |

**Right display.** Anvil uses nine buttons along the bottom. Other themes have 15 pages, with F1–F5 on the left, F6–F10 along the bottom, and F11–F15 on the right. Each page has 20 positions. Unused shortcuts hide when you finish editing.

**Shared** follows you across themes. **Local** keeps a separate layout for each theme. Start with Shared for the included shortcuts and audio controls. Speakers and Headphones work best with two enabled Windows outputs with those names.

**Chrono** shows local time, date, download and upload rates. Choose 12 or 24 hours and set graph limits in Settings.

## 17 themes

| F5 page 1 | F5 page 2 | F5 page 3 |
| --- | --- | --- |
| Anvil Super Hornet | Origin 890 Jump | Esperia Talon |
| MISC Freelancer MAX | Consolidated Outland Pioneer | Aopoa Khartu-al |
| RSI Polaris | Mirai Guardian MX | Gatac Railen |
| Crusader C2 Hercules Starlifter | Kruger L-21 Wolf | Banu Merchantman |
| Aegis Idris | Argo MOLE | Vanduul Scythe |
| Drake Kraken | Grey's Market Shiv | |

The Kraken, Pioneer and Merchantman have clear center rings. The other 14 themes include ship overlays.

## Temperatures and permissions

The [Libre Hardware Monitor](https://github.com/LibreHardwareMonitor/LibreHardwareMonitor) library is included. If CPU temperature is missing, click **Start CPU** on the left panel. Some sensors require the optional [PawnIO](https://pawnio.eu/) driver. Use **PawnIO Setup** in Start.ini if needed. The installer runs only when selected. Keep Rainmeter itself unelevated. Review Windows prompts before approving a reader or driver.

The Network and Recent pages can display private application and file names. Switch to System before screen sharing. The [FAQ](README-FAQ.txt) covers missing readings, device names, blank shortcut pages and uninstalling.

## Project files

- [Release downloads](https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/releases) include the installer, source archive, guide and SHA-256 checksums.
- [Build.cmd](Skins/Anvil_LHM/@Resources/Build.cmd) recompiles the bundled C# helpers on Windows with the 64-bit .NET Framework compiler. Run it with the panels unloaded. Use a clean checkout and PowerShell 7 to run [Package.ps1](Package.ps1).
- [Third-party notices](ThirdParty.txt) cover the included libraries and driver installer. [Report a problem](https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/issues) with the theme, panel, page and reproduction steps.

Unofficial fan project by RekkitC15. Star Citizen and related names and artwork belong to their respective owners. This project is independent of Cloud Imperium Games.

