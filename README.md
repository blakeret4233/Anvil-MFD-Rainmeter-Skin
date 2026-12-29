# Anvil MFD Rainmeter Skin

Three cockpit-style displays for your Windows desktop, inspired by the Anvil Super Hornet. Each panel can be moved, resized and unloaded independently.

**[Download Anvil LHM 2.0.0 for Rainmeter](https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/releases/download/v2.0.0/Anvil_LHM_2.0.0.rmskin)** | [Setup and button guide](Anvil_LHM_Guide.txt) | [Release notes](https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/releases)

| Left MFD • Thermals | Right MFD • Apps |
| --- | --- |
| ![Thermals with F3 lit and example readings](Left-Thermals.png) | ![Eight shortcuts with the second page light on](Right-Apps.png) |

The third display, **Chrono**, shows local time, date and live network graphs. The temperature preview uses sample data.

[What changed in 2.0.0](CHANGELOG.md) · **Upgrading?** Back up your button files outside the skin folder, unload the displays and wait 30 seconds before installing. Restore your custom lines under the new [Variables] heading.

## Installation

1. Install [Rainmeter 5 or newer](https://www.rainmeter.net/) on 64-bit Windows 10 (1809 or later) or Windows 11.
2. Double-click the downloaded Anvil_LHM_2.0.0.rmskin file and choose **Install**. Leave the option to load included skins enabled.
3. Choose **Load Displays**. If setup does not open, go to Manage Rainmeter > Anvil_LHM > Start > Start.ini.
4. Drag each bezel to position it. Enable **Snap to edges** to stack the displays flush. Adjust Zoom in Manage Rainmeter.

## CPU temperatures

The package includes Libre Hardware Monitor libraries and a signed [PawnIO](https://pawnio.eu/) installer. The driver is optional and never installs automatically. If CPU temperature is unavailable, choose **PawnIO Setup** once, use the official signed edition, then click **Start CPU** on the Left display. Keep Rainmeter running normally. Only approve elevation for the CPU reader if you trust the included unsigned helper. Temperature support varies by hardware.

## Left MFD · Five system pages

Click F1 through F5 on the RIGHT edge of the Left MFD, top to bottom,
or click the matching tab across the top. The active key and tab glow
green. These are on-screen controls. The yellow and red keys on the
opposite edge are Windows power controls, not page selectors.

- F1  System. Return to the ship overview, CPU and GPU readings, RAM,
  disk activity and transfer speeds. Use START CPU if needed.
- F2  Storage. Check capacity, used space, free space and activity for
  detected drives, plus RAM usage. Click a drive to open it in Explorer.
  USED is how full a drive is. BUSY is how active it is right now.
- F3  Thermals. Read current, minimum and maximum temperatures in Celsius.
  Hover over a row for the sensor and hardware names. ENABLE MORE SENSORS
  requests administrator access for AnvilPages.exe. Available CPU, GPU,
  motherboard, memory and drive sensors depend on your hardware.
- F4  Network. Check processes, IDs and TCP connections. ENABLE APP RATES
  requests administrator access for live receive and send rates. If only
  connections are available, use RESOURCE MONITOR for more detail.
- F5  Recent. Browse files recorded by Windows Recent Items. Click a row
  to select the file in Explorer without opening it. The list can be
  empty if Windows history is disabled. It is not a full activity log.

Use the mouse wheel over a list or the lower-right arrows for more rows.
Return to System when finished. Extended monitoring is optional. Only
approve the unsigned helper if you trust it. The page reader writes local
status data to %TEMP%\AnvilLeftViews. It is not included in this release.

## Right MFD · Nine shortcut pages

Click the nine bottom bezel buttons from left to right. Hover to see a
page name. The small green light marks the selected page. Click the
leftmost button to return to Main. The selection survives refresh.

- 1  Main. Launch shortcuts or select Speakers and Headphones using
  buttons 09 and 10. Right-click the display and choose Edit buttons
  to customize Main. See the button examples below.
- 2  Apps. Steam, Discord, Firefox, File Explorer, ChatGPT, Gemini,
  Fantasy Grounds and OneNote. ChatGPT and Gemini open in a browser.
  Check local app paths if an installed program does not open.
- 3 to 9  Custom pages. These start blank. Each page from 2 through 9
  has four columns and five rows. Slots run from 1 at the top left to
  20 at the bottom right. Empty actions hide their buttons.

To add two shortcuts, right-click Right and select Edit pages 2-9.
In Right\PageButtons.inc, find and REPLACE the existing pairs for
page 3, slots 1 and 2. Keep the [Variables] heading.

    Page3Button1Label=Notepad
    Page3Button1Action=["notepad.exe"]
    Page3Button2Label=Rainmeter
    Page3Button2Action=["https://www.rainmeter.net/"]

Save, right-click Right, choose Refresh skin and press the third bottom
button. Clear the value after Action= to hide a slot again. Only use
actions you trust. To update safely, back up both Buttons.inc and
PageButtons.inc outside the skin folder before installing a new version.

## Customize Main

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

The [release](https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/releases/tag/v2.0.0) includes the installer and an editable source archive. The installer also contains the skin definitions, Lua scripts, C# helper sources and build commands. See [third-party notices](ThirdParty.txt) for dependency licenses and upstream sources.

Created by RekkitC15. Unofficial fan project, unaffiliated with Cloud Imperium Games. All trademarks belong to their respective owners.

