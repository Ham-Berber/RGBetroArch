# RGBetroArch

RGBetroArch is a fork of RetroArch that allows you to customize
the color of your controller's light bar directly from within
RetroArch, without requiring third-party software such as
DS4Windows. It also supports using a DualShock 4 or DualSense touch pad as a
Nintendo DS stylus with the [companion melonDS DS core](https://github.com/Ham-Berber/melonds-ds4).

## Features

- Customizable RGB light bar colors.
- Independent color settings for up to 16 controller ports.
- 256 levels of intensity per color channel (16,777,216 combinations).
- The ability to turn off the light bar entirely.
- A fix for incorrect DualSense button mappings when using SDL3.

## Tested Controllers

- DualShock 4
- DualSense

## Installation

1. Extract the [Windows x64 RetroArch Nightly](https://buildbot.libretro.com/nightly/windows/x86_64/RetroArch.7z).
2. Extract the [RGBetroArch Windows x64 ZIP](https://github.com/Ham-Berber/RGBetroArch/releases/latest) into the folder containing `retroarch.exe`.
3. Launch `retroarch-lightbar.exe` first. New Windows configurations use the **sdl3** controller driver. Existing settings are preserved.

The original `retroarch.exe` remains untouched. The light bar works independently of the DS core.

## Nintendo DS touch controls

Download the separate [melonds-ds4 Windows x64 release](https://github.com/Ham-Berber/melonds-ds4/releases).
Extract it into the **same folder** as RGBetroArch. It provides `cores/melondsds_libretro.dll`.
Back up any existing DLL of that name before extracting.

1. If you already have a configuration, check **Settings → Drivers → Controller**. Choose **sdl3** and restart if necessary.
2. Load **Nintendo - DS (melonDS DS)** and a game. Check for **1.4.0-touch.1**. Choose **Quick Menu → Core Options → Screen → Touch Mode → Pointer** for touch pad play or **Auto** to also use the right stick.
3. Slide a finger to aim. Click the pad to tap, or hold **L2** while sliding to draw or scratch. Lifting your finger ends the stroke.

Change these bindings under **Quick Menu → Controls → Port 1 Controls**.

| Input | Default action |
| --- | --- |
| Touch Pad Finger Contact | Unbound |
| Touch Pad Button Click | Touch Joystick |
| Left Trigger (L2) | Touch Joystick |
| Right Trigger (R2) | Speedup/Slowdown Pointer+Enable Alternate Controls |

For touch on contact, bind **Touch Pad Finger Contact** to **Touch Joystick**.
Saved remaps can override the defaults. Standard core updates can replace the custom DLL.
The earlier `platinum_ds_original.dll` is no longer needed.

## How to change your controller's light bar color:

![step 1](docs/guide/RetroArch_2026-12-12_10_17_43.png)\
Go to Settings --> Drivers.

<br>
<br>

![step 2](docs/guide/RetroArch_2026-12-12_10_17_49.png)\
Go to "Controller".

<br>
<br>

![step 2](docs/guide/RetroArch_2026-12-12_10_17_57.png)\
Choose "sdl3".

<br>
<br>

![step 3](docs/guide/RetroArch_2026-12-12_10_18_04.png)\
Tap the "Back" button a couple of times. Go to Main Menu --> Restart

After restarting, the light bar on your DualShock 4 or DualSense controller should turn **BRIGHT** blue. Like, $`\color{#0000ff}{\textsf{\#0000FF}}`$ blue. DualSense controllers will also have their player indicator light(s) turn on (white dot that appears between the touch pad and the "PS" button).

<br>
<br>

![step 4](docs/guide/RetroArch_2026-12-12_10_18_25.png)\
Go to Settings --> Input.

<br>
<br>

![step 5](docs/guide/RetroArch_2026-12-12_10_18_30.png)\
Scroll down to "Light bar". The setting should be between "Motion/Light Sensors" and "Haptic Feedback/Vibration".

<br>
<br>

![step 6](docs/guide/RetroArch_2026-12-12_10_18_32b.png)\
By default, RGBetroArch preserves RetroArch's original light bar behavior (player 1 is blue, player 2 is red, player 3 is green, and so on). To customize these colors, select "Light Bar Behavior" and change it from "Default" to "Custom".

<br>
<br>

![step 7](docs/guide/RetroArch_2026-12-12_10_18_41b.png)\
Right here. Select "Custom" rather than "Default".

<br>
<br>

![step 8](docs/guide/RetroArch_2026-12-12_10_18_44b.png)\
After Light Bar Behavior is set to "Custom", you can choose the color for each port's light bar, from port 1 to port 16. Just select the port you want, and press the "OK" button to begin adjusting the light bar's color.

<br>
<br>

![step 9](docs/guide/RetroArch_2026-12-12_10_18_54.png)\
This is the menu that allows you to change the color of a light bar by adjusting the red, green and blue values. Choose either red, blue, or green and press OK to select a value.

<br>
<br>

![step 10](docs/guide/RetroArch_2026-12-12_10_58_39.png)\
In this menu, you choose a value between 0 and 255.

NOTE: I find that even when the values are set to 1, the light bar is plenty bright.

Refresher on RetroArch's controls:\
Left on the d-pad = Jump up by 10 at a time.\
Right on the d-pad = Jump down by 10 at a time.\
L1 (Left Bumper) = Jump up by 10 at a time.\
R1 (Right Bumper) = Jump down by 10 at a time.\
L3 (Push Left Analog Stick inward) = Jump to the top of the list.\
R3 (Push Right Analog Stick inward) = Jump to the bottom of the list.\
Triangle Button (the top face button) = Search. Yes, really. You can type in a specific value and jump straight to it.

L2/R2 (Triggers) normally jump to the previous/next item with a different "first letter", but they are effectively the same as L3 and R3 when working with a list of numbers.

Here are some color combinations for quick reference if you are new to choosing colors by adjusting RGB values:

$\color{#ff8000}{\textsf{Orange}}$: Red = 2, Green = 1, Blue = 0.\
$\color{#ffff00}{\textsf{Yellow}}$: Red = 1, Green = 1, Blue = 0.\
$\color{#80ff00}{\textsf{Chartreuse}}$: Red = 1, Green = 2, Blue = 0.

$\color{#00ff80}{\textsf{Spring}}$: Red = 0, Green = 2, Blue = 1.\
$\color{#00ffff}{\textsf{Cyan}}$: Red = 0, Green = 1, Blue = 1.\
$\color{#0080ff}{\textsf{Azure}}$: Red = 0, Green = 1, Blue = 2.

$\color{#8000ff}{\textsf{Violet}}$: Red = 1, Green = 0, Blue = 2.\
$\color{#ff00ff}{\textsf{Magenta}}$: Red = 1, Green = 0, Blue = 1.\
$\color{#ff0080}{\textsf{Rose}}$: Red = 2, Green = 0, Blue = 1.

You could also set all the values to zero if you prefer to keep the light bar OFF.

<br>
<br>

![step 11](docs/guide/RetroArch_2026-12-12_10_19_01.png)\
Personally, I like to use this color: Red = 0, Green = 1, Blue = 1.

## Acknowledgments

RGBetroArch is based on [RetroArch](https://github.com/libretro/RetroArch),
developed by the libretro team and its contributors.

RGBetroArch is an independent, unofficial fork.

## License

RGBetroArch is distributed under the GNU General Public License v3.0.
See [COPYING](COPYING) for details.
