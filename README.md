# Anvil MFD Rainmeter Skin

Three cockpit-style displays for your Windows desktop, inspired by the Anvil Super Hornet. Each panel can be moved, resized and unloaded independently.

**[Download Anvil LHM 1.0.1 for Rainmeter](https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/releases/download/v1.0.1/Anvil_LHM_1.0.1.rmskin)** | [Setup and button guide](Anvil_LHM_Guide.txt) | [Release notes](https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/releases)

| Display | Features |
| --- | --- |
| Left | CPU and GPU temperatures, CPU load, RAM, disk space and activity, network rates and desktop controls |
| Chrono | Local clock, date, upload and download graphs |
| Right | Application shortcuts, websites and illuminated Speakers and Headphones controls |

## Installation

1. Install [Rainmeter 5 or newer](https://www.rainmeter.net/) on 64-bit Windows 10 (1809 or later) or Windows 11.
2. Double-click the downloaded Anvil_LHM_1.0.1.rmskin file and choose **Install**. Leave the option to load included skins enabled.
3. Choose **Load Displays**. If setup does not open, go to Manage Rainmeter > Anvil_LHM > Start > Start.ini.
4. Drag each bezel to position it. Enable **Snap to edges** to stack the displays flush. Adjust Zoom in Manage Rainmeter.

## CPU temperatures

The package includes Libre Hardware Monitor libraries and a signed [PawnIO](https://pawnio.eu/) installer. The driver is optional and never installs automatically. If CPU temperature is unavailable, choose **PawnIO Setup** once, use the official signed edition, then click **Start CPU** on the Left display. Keep Rainmeter running normally. Only approve elevation for the CPU reader if you trust the included unsigned helper. Temperature support varies by hardware.

## Customize the controls

Right-click the Right display and select **Edit buttons**. Change the label and action for a slot, save, then refresh the Right display. For example,

```ini
Button1Label=Notepad
Button1Action=["notepad.exe"]

Button3Label=Rainmeter
Button3Action=["https://www.rainmeter.net/"]
```

Buttons 09 and 10 assume two enabled Windows playback devices whose names start with Speakers and Headphones. The green light indicates the active output. Optional applications such as OBS, JoyToKey and RSI Launcher must be installed separately.

The Left display's F1 and F2 keys offer restart and shutdown with confirmation. F3 toggles desktop icons and F4 shows the desktop.

## Files and credits

The repository contains the editable skin definitions and helper code for review. For a working copy with artwork, compiled helpers, libraries and license notices, use the **.rmskin** or **Anvil_LHM_1.0.1_Source.zip** asset. GitHub’s automatic source downloads omit those files.

The [release](https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/releases/tag/v1.0.1) includes the installer and an editable source archive. The installer also contains the skin definitions, Lua scripts, C# helper sources and build commands. See [third-party notices](ThirdParty.txt) for dependency licenses and upstream sources.

Created by RekkitC15. Unofficial fan project, unaffiliated with Cloud Imperium Games. All trademarks belong to their respective owners.
