ANVIL MFD RAINMETER SKIN  |  VERSION 3.0.0
RekkitC15  |  Windows desktop edition

START HERE

Rainmeter is the Windows program that draws these panels on your desktop.
A skin is one panel. The Anvil_LHM suite includes Left, Right and Chrono.
MFD means multi-function display. The bezel is the frame around the screen.
Click the buttons drawn on that frame with your mouse. You do not need
to press the function keys on your keyboard or launch Star Citizen.

1. Install Rainmeter 5 or newer from https://www.rainmeter.net/ on a
   64-bit Windows 10 or 11 PC. Run Rainmeter normally.
2. Get Anvil_LHM_3.0.0.rmskin from the release page below. The source
   archives are for people who want to inspect or change the project.
   https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/releases/tag/v3.0.0
3. Double-click the .rmskin file. Leave the option to load the included
   skin enabled, select Install, then choose LOAD DISPLAYS in Setup.
4. Drag a clear part of each frame to position it. Right-click a panel
   and open Settings to enable Draggable or Snap to edges if needed.
5. Try the left display's right-side F2 for Storage, then F1 for System.
   Click F5 on the opposite side to try another theme.

UPGRADING FROM 2.x OR A DEVELOPMENT BUILD

Back up your entire Anvil_LHM folder outside Rainmeter's Skins directory.
Unload all panels and wait 30 seconds for helpers to exit. Install v3.
Anvil_LHM is the standalone folder. If you also have a nested development
copy, load just one suite at a time to avoid duplicate displays.

Version 2 used different shortcut files. Keep the old @Resources\Buttons.inc
and Right\PageButtons.inc as references. Recreate your favorites with EDIT.
For an existing 3.x layout, back up Right\*Buttons.inc, Assets\Preferences.inc
and Assets\Theme.inc. Restore only compatible settings and shortcuts.
Copying an old skin folder over v3 can undo the upgrade.

LEFT DISPLAY  |  TWO BANKS OF F KEYS

Left edge (desktop controls)
  F1  Restart Windows. A confirmation appears first.
  F2  Shut down Windows. A confirmation appears first.
  F3  Hide or show desktop icons. Click it again to reverse the change.
  F4  Show the Windows desktop.
  F5  Open the theme menu. PREV and NEXT browse six themes at a time.
      Click a name to switch all three panels. The colored mark shows
      your current theme. CLOSE dismisses the menu.

Save your work before confirming F1 or F2. These affect Windows itself.

Right edge (information pages)
  F1  System. See CPU and GPU readings, RAM, clock and up to three drives.
      USED is occupied capacity. ACTIVE is current disk activity. Open a
      drive by clicking its meter. HARDWARE switches the status readout.
  F2  Storage. Compare capacity, used space, free space and usage. System
      RAM is listed separately. Click a drive entry to open it in Explorer.
  F3  Thermals. Review available sensor readings and their ranges. Sensor
      names and availability depend on the hardware and driver.
  F4  Network. See activity by application when Windows allows it. A
      connections list can appear instead of rates. Use the details
      control for Windows Resource Monitor when offered.
  F5  Recent files. Windows supplies this list. Click an entry to open it.
      Check this page before sharing your screen.

Use the small arrows at the bottom of a long list to browse more entries.

THEMES AND SETTINGS

On the Left display, use the left-edge F5, then SETTINGS, or right-click
the display and select MFD Settings. Adjust the size (75 to 150 percent),
12/24-hour clock, ship overlay, network graph limits and temperature
warning levels. Choose APPLY to save. AUTO adjusts graph scaling. Network
limits change the graph scale only. Warning levels only change the display.

The Drake Kraken, Consolidated Outland Pioneer and Banu Merchantman have
no matching ship overlay in this release. Their center rings stay clear.

RIGHT DISPLAY  |  LAUNCHERS

The first install uses SHARED. Page 1 includes Windows utilities, web
links and two audio controls. Click SHARED or LOCAL near the top to
choose where your shortcuts are saved.

  SHARED   The same shortcuts on matching pages across themes.
  LOCAL    A separate set per theme. Many local pages start empty.

Anvil has nine bottom page buttons, numbered from left to right. The
active indicator lights up. On the other themes, F1-F5 run down the left
edge, F6-F10 across the bottom and F11-F15 down the right. Each page
has four columns and five rows. Pages 10-15 remain available when you
return to a theme that supports them.

ADD A BUTTON WITHOUT EDITING CODE

1. Choose the profile and page first. Click EDIT, then a + ADD space.
2. Enter a short label. Browse files for an application or shortcut,
   Browse folders for a folder, or paste a full https:// address.
   Example: label Rainmeter Help, destination https://docs.rainmeter.net/
3. Optionally select an accent color and position. Choose Save.
4. Click DONE to leave editing mode. Click your new button to test it.
   Right-click an existing shortcut to edit it. Clear button removes it.
   Empty slots disappear after editing. Only add targets you trust.

AUDIO

Speakers and Headphones occupy slots 9 and 10 on SHARED page 1 and on
Anvil's LOCAL main page. They use Windows playback devices. The switch
works best with exactly two enabled outputs whose names start with
Speakers and Headphones. Extra HDMI outputs, custom names or other
languages may prevent correct switching or highlighting. Select the
output directly in Windows Sound settings if needed.

CHRONO

The wide display shows your PC's local date, time, and incoming and
outgoing network traffic. These are current transfer rates. They vary
with application activity. A quiet graph while idle is normal.

CPU TEMPERATURES AND OPTIONAL DRIVER

The package includes the Libre Hardware Monitor library and the suite's
sensor helpers. A separate monitoring application is unnecessary.
If CPU temperature is missing, try START CPU on the Left display or its
right-click menu command Start CPU reader. Windows may ask for approval.
Only approve a helper you trust. Keep Rainmeter itself unelevated.

If the reader still has no CPU temperature, open Setup and choose PAWNIO
SETUP. PawnIO is an optional Windows driver that allows access to certain
hardware sensors. Review the installer and approve only if you want it.
Follow its restart instructions, then try START CPU again. The skin does
not silently install drivers. You can skip this step and still use the
other functions. Some hardware never exposes every reading.
Driver information and downloads: https://pawnio.eu/
Monitoring library: https://github.com/LibreHardwareMonitor/LibreHardwareMonitor

FAQ

Where is Setup?
  Right-click the Rainmeter tray icon near the Windows clock and choose
  Manage. Expand Anvil_LHM > Start, select Start.ini and click Load.
  You can also load Left.ini, Right.ini or Chrono.ini individually.

Why is a display missing or hiding behind another one?
  Drag the top display away. In Manage, select the missing skin and check
  its position, monitor and coordinates. Disable Click through there if
  clicks pass through the skin. Reduce the size in MFD Settings.

What if Windows asks which app opens the package?
  Install Rainmeter first. Use the .rmskin download, not a GitHub ZIP.
  For manual installation, extract the supplied source ZIP and copy
  Skins\Anvil_LHM into your active Rainmeter Skins folder. The usual
  location is Documents\Rainmeter\Skins. Choose Refresh all in Rainmeter,
  then load Start.ini. Keep all subfolders together.

Why does a drive show NO DRIVE or 0 percent activity?
  System prioritizes the Windows drive and then ready drives with letters.
  Empty slots are normal. Check Storage for more drives. Windows disk
  counters can be unavailable even when space readings work.

Why is a page empty?
  On Right, check the selected profile and use EDIT. On Left, give the
  reader a few seconds. Recent files may be disabled in Windows. Network
  and temperature data depend on system access. If security software
  blocks a helper, review its source and the warning before proceeding.

How do I refresh or remove it?
  Right-click a panel and choose Refresh skin or Unload skin. To remove
  the suite, unload it, wait 30 seconds, back up your settings, remove
  only the Anvil_LHM folder from Skins and choose Refresh all. A driver
  installed separately has its own Windows uninstall process.

Need help?
  https://github.com/blakeret4233/Anvil-MFD-Rainmeter-Skin/issues
  Include the version, theme, panel, page and steps to reproduce.
  Remove personal file names, paths and device details from screenshots.
  Rainmeter manual: https://docs.rainmeter.net/manual/installing-skins/

