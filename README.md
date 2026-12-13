# RGBetroArch

${\color{red}\mathsf{R}}{\color{green}\mathsf{G}}{\color{blue}\mathsf{B}}\mathsf{etroArch}$ is a fork of RetroArch
that allows you to customize the color of your DualShock 4, or DualSense controller's light bar directly from within RetroArch,
without requiring third-party software such as DS4Windows.

It also has some added features to make playing DS games more convenient when paired with the [companion melonDS DS fork](https://github.com/Ham-Berber/melonds-ds4), but you may also use RGBetroArch by alone by itself if you just want to change the color of the light bar.

## Features

- You can now change the color of the light bar on a DualShock 4 and/or DualSense.
- The color for each port / player can be changed independently (up to 16 ports / players). Player one can be $\color{red}{\textsf{red}}$, player two can be $\color{blue}{\textsf{blue}}$, etc.
- Colors are changed by adjusting RGB values. 256 levels of intensity per color channel for 16,777,216 combinations, wowee!
- **You can also turn the light bar OFF entirely by setting the RGB values to zero, zero, zero.**
- Additional touch pad features relevant to DS games are available when used together with the [companion melonDS DS core](https://github.com/Ham-Berber/melonds-ds4).
- Also includes a fix for incorrect DualSense button mappings when using SDL3.

## Tested Controllers

- DualShock 4 v2 (CUH-ZCT2)
- DualSense (CFI-ZCT1)

## Installation

1. Extract the [Windows x64 RetroArch Nightly](https://buildbot.libretro.com/nightly/windows/x86_64/RetroArch.7z).
2. Extract the [RGBetroArch Windows x64 ZIP](https://github.com/Ham-Berber/RGBetroArch/releases/latest) into the folder containing `retroarch.exe`.
3. Launch `retroarch-lightbar.exe` first. New Windows configurations use the **sdl3** controller driver. Existing settings are preserved.

The original `retroarch.exe` remains untouched. The light bar works independently of the DS core.

## melonDS DS features

Again, RGBetroArch can be used alone by itself just fine, but for more information on the added touch pad functionality, see [melonds-ds4](https://github.com/Ham-Berber/melonds-ds4/releases).

## How to change your controller's light bar color:

![step 1](docs/guide/RetroArch_2026-12-12_10_17_43.png)\
Go to Settings --> Drivers.

<br>
<br>

![step 2](docs/guide/RetroArch_2026-12-12_10_17_49.png)\
Go to "Controller". (NOT **"Input"**!!)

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
