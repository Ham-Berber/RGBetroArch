# RGBetroArch

${\color{red}\mathsf{R}}{\color{green}\mathsf{G}}{\color{blue}\mathsf{B}}\mathsf{etroArch}$ is an unofficial fork of RetroArch that allows you to customize the light bar color of your DualShock 4 or DualSense controller directly within RetroArch, without requiring third-party software such as DS4Windows.

RGBetroArch also has some added features to make using the touch pad as a Nintendo DS touch screen more convenient when paired with the [companion melonDS DS fork](https://github.com/Ham-Berber/melonds-ds4), but that's *entirely* optional.

## Features

**Light Bar Customization**

- Change the light bar color of DualShock 4 and DualSense controllers.
- Configure each player port independently, with support for up to 16 ports.
- Turn the light bar **OFF** entirely by setting all three RGB values to zero.

**Touch Pad Support**

- Using your controller's touch pad as a Nintendo DS touch screen is made more convenient with [melonds-ds4](https://github.com/Ham-Berber/melonds-ds4).
- Within melonds-ds4 only (at the moment), you can remap two additional controller inputs: "Touch Pad Finger Contact", and "Touch Pad Button Click".

**Other Improvements**

- Corrected DualSense button mappings when using SDL3.
- SDL3 is now the default controller driver for new Windows configurations.

## Tested Controllers

- DualShock 4 v2 (CUH-ZCT2)
- DualSense (CFI-ZCT1)

## Installation

1. Install [Windows x64 RetroArch Nightly](https://buildbot.libretro.com/nightly/windows/x86_64/RetroArch.7z).
2. Extract the [RGBetroArch Windows x64 ZIP](https://github.com/Ham-Berber/RGBetroArch/releases/latest) into the folder containing `retroarch.exe`.
3. Launch `retroarch-lightbar.exe` first. New Windows configurations use the **sdl3** controller driver. Existing settings are preserved.

## Setup (short version)

1. Launch `retroarch-lightbar.exe`.
2. Navigate to **Settings → Drivers → Controller** (NOT "Input"!) and select `sdl3`.
3. Restart RetroArch if you changed the controller driver.
4. Navigate to **Settings → Input → Light Bar**.
5. Set **Light Bar Behavior** to **Custom**.
6. Select a port and adjust its RGB values.

> [!TIP]
> Set all three values to 0 to turn the light bar off.

## Setup (long version, part 1)


<details>
<summary>Click HERE if your controller driver is NOT set to sdl3 (light bar did not turn $\color{#0000ff}{\textsf{\#0000FF}}$ blue when you launched retroarch-lightbar.exe). Otherwise, you can skip these steps.</summary>

![Settings --> Drivers](docs/guide/RetroArch_2026-12-12_10_17_43.png)\
Go to Settings --> Drivers.

<br>
<br>

![Controller: xinput](docs/guide/RetroArch_2026-12-12_10_17_49.png)\
Go to "Controller". (NOT **"Input"**!!)

<br>
<br>

![sdl3](docs/guide/RetroArch_2026-12-12_10_17_57.png)\
Choose "sdl3".

<br>
<br>

![Main Menu --> Restart](docs/guide/RetroArch_2026-12-12_10_18_04.png)\
Tap the "Back" button a couple of times. Go to Main Menu --> Restart

After restarting, the light bar on your DualShock 4 or DualSense controller should turn **BRIGHT** blue (for player 1). Like, $`\color{#0000ff}{\textsf{\#0000FF}}`$ blue. DualSense controllers will also have their player indicator light(s) turn on (white dot that appears between the touch pad and the "PS" button).

</details>

## Setup (long version, part 2)
![Settings --> Input](docs/guide/RetroArch_2026-12-12_10_18_25.png)\
Go to Settings --> Input.

<br>
<br>

![Settings --> Input --> Light bar](docs/guide/RetroArch_2026-12-12_10_18_30.png)\
Scroll down to "Light bar". The setting should be between "Motion/Light Sensors" and "Haptic Feedback/Vibration".

<br>
<br>

![Light Bar Behaviour: Default](docs/guide/RetroArch_2026-12-12_10_18_32b.png)\
By default, RGBetroArch preserves RetroArch's original light bar behavior (player 1 is blue, player 2 is red, player 3 is green, and so on). To customize these colors, select "Light Bar Behavior" and change it from "Default" to "Custom".

<br>
<br>

![Custom](docs/guide/RetroArch_2026-12-12_10_18_41b.png)\
Right here. Select "Custom" rather than "Default".

<br>
<br>

![Light Bar Behaviour: Custom](docs/guide/RetroArch_2026-12-12_10_18_44b.png)\
After Light Bar Behavior is set to "Custom", you can choose the color for each port's light bar, from port 1 to port 16. Just select the port you want, and press the "OK" button to begin adjusting the light bar's color.

<br>
<br>

![Port 1 RGB](docs/guide/RetroArch_2026-12-12_10_18_54.png)\
This is the menu that allows you to change the color of a light bar by adjusting the red, green and blue values. Choose either red, blue, or green and press OK to select a value.

<br>
<br>

![GREEEEN~](docs/guide/RetroArch_2026-12-12_10_58_39.png)\
In this menu, you choose a value between 0 and 255.

NOTE: I find that even when the values are set to 1, the light bar is plenty bright.

Refresher on RetroArch's controls:
| Button | Action |
|---|---|
| D-pad Left / L1 | Jump up by 10 at a time. |
| D-pad Right / R1 | Jump down by 10 at a time. |
| L3 | Jump to the top of the list (zero). |
| R3 | Jump to the bottom of the list (255). |
| Triangle | Search. Yes, really. You can type in a specific value and jump straight to it. |

L2/R2 (Triggers) normally jump to the previous/next item with a different "first letter", but they are effectively the same as L3 and R3 when working with a list of numbers.

Here are some color combinations for quick reference if you are new to choosing colors by adjusting RGB values:

| Color | Red | Green | Blue |
|---|---:|---:|---:|
| $\color{#ff8000}{\textsf{Orange}}$ | $\color{#ff0000}{\textsf{2}}$ | $\color{#00ff00}{\textsf{1}}$ | 0 |
| $\color{#ffff00}{\textsf{Yellow}}$ | $\color{#ff0000}{\textsf{1}}$ | $\color{#00ff00}{\textsf{1}}$ | 0 |
| $\color{#80ff00}{\textsf{Chartreuse}}$ | $\color{#ff0000}{\textsf{1}}$ | $\color{#00ff00}{\textsf{2}}$ | 0 |
| $\color{#00ff80}{\textsf{Spring}}$ | 0 | $\color{#00ff00}{\textsf{2}}$ | $\color{#0000ff}{\textsf{1}}$ |
| $\color{#00ffff}{\textsf{Cyan}}$ | 0 | $\color{#00ff00}{\textsf{1}}$ | $\color{#0000ff}{\textsf{1}}$ |
| $\color{#0080ff}{\textsf{Azure}}$ | 0 | $\color{#00ff00}{\textsf{1}}$ | $\color{#0000ff}{\textsf{2}}$ |
| $\color{#8000ff}{\textsf{Violet}}$ | $\color{#ff0000}{\textsf{1}}$ | 0 | $\color{#0000ff}{\textsf{1}}$ |
| $\color{#ff00ff}{\textsf{Magenta}}$ | $\color{#ff0000}{\textsf{1}}$ | 0 | $\color{#0000ff}{\textsf{1}}$ |
| $\color{#ff0080}{\textsf{Rose}}$ | $\color{#ff0000}{\textsf{2}}$ | 0 | $\color{#0000ff}{\textsf{1}}$ |
| Off | 0 | 0 | 0 |

<br>
<br>

![A nice color](docs/guide/RetroArch_2026-12-12_10_19_01.png)\
Personally, I like to use this color: Red = 0, Green = 1, Blue = 1.

## Acknowledgments

RGBetroArch is based on [RetroArch](https://github.com/libretro/RetroArch),
developed by the libretro team and its contributors.

RGBetroArch is an independent, unofficial fork.

## License

RGBetroArch is distributed under the GNU General Public License v3.0.
See [COPYING](COPYING) for details.
