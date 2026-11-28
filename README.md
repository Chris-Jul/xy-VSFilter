# XySubFilter Hotkeys v1.0 (x64)

Custom XySubFilter with libass, based on upstream 20260721. Tested binary supports real-time vertical subtitle positioning in Kodi DSPlayer with madVR.

## Keyboard shortcuts

| Shortcut | Action |
| --- | --- |
| **Ctrl + F7** | Move subtitles up |
| **Ctrl + F8** | Move subtitles down |
| **Ctrl + F9** | Reset position |

Each press moves subtitles by 10 render units. Hold a shortcut for continuous movement (300 ms initial delay, 50 ms repeat). Reset restores the text bottom margin to 34 and the original bitmap subtitle position. Supports SRT and PGS. No additional AutoHotkey script is required.

## Download and installation

[Download XySubFilter Hotkeys v1.0 (x64)](https://github.com/Chris-Jul/xy-VSFilter/releases/download/20260721-Hotkeys-v1.0/XySubFilter-Hotkeys-v1.0-x64.zip). Close the player, back up the existing DLL and replace it with the x64 DLL, or use the included installation script for a new installation.

## Source status

The [subtitle-hotkeys branch](https://github.com/Chris-Jul/xy-VSFilter/tree/subtitle-hotkeys) contains reconstructed hotkey source. The reconstructed source has been compiled and tested in Kodi DSPlayer with madVR. The published binary corresponds to commit `176bce7f96e5253925c45082a78da5d37856b27a`.

---

## What is this
This is a subtitle render filter for directshow video players such as mpc-hc/mpc-be, potplayer with madVR, which use libass to render ASS and SSA format subtitles, and origns from https://github.com/Cyberbeing/xy-VSFilter/pull/16, named XySubFilter with libass.

## How to use
1. Run Install_XySubFilter.bat as administrator and dont move or delete the "XySubFilter.dll".
    - Alternatively, you can install [XySubFilter](https://scoop.sh/#/apps?q=xysubfilter-libass-np&s=0&d=1&o=true) via Scoop:
    ```
    scoop bucket add nonportable
    scoop install xysubfilter-libass-np -g
    ```
3. Select XySubFilter in your player as your subtitle renderer.
    - Options -> Subtitle -> Subtitle renderer in MPC-BE 
    - Options -> Playback -> Output -> Subtitle Renderer in MPC-HC

## How to compile
1. Clone or download release from https://github.com/ShiftMediaProject/VSYASM and https://github.com/ShiftMediaProject/VSNASM, and run install_script.bat as administrator.
2. Clone the repo and run `git submodule update --init --recursive --remote` in the folder.
3. In Visual Studio, manully set the Runtime Library of libass and its dependencies to "/MT" for Release and "/MTd" for Debug. See [here](https://docs.microsoft.com/en-us/cpp/build/reference/md-mt-ld-use-run-time-library?view=msvc-170) for more.
4. Build project xy_sub_filter.

## Note
This project (XySubFilter with libass) is a **variant** of XySubFilter, which uses [libass](https://github.com/libass/libass) to render **SSA/ASS**, so
1. This project may have some compatibility issues with XySubFilter when rendering SSA/ASS, which is largely dependent on the libass ( of course, we welcome issues, if you don't know whether this comes from libass or from itself )
2. As for the rest of the project ( such as srt, sup and other basic parts ), I basically left it unchanged, so basically it inherits all the strengths and weaknesses of the original project
