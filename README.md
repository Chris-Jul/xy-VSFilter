# XySubFilter Hotkeys v1.1 (x64)

Custom XySubFilter with libass, based on upstream 20260721. Hotkeys v1.1 adds configurable keyboard shortcuts in the native **Hotkeys** property tab and real-time vertical subtitle positioning. Built with GitHub Actions and tested in Kodi DSPlayer with madVR.

## Default keyboard shortcuts

- **Ctrl + F7** — Move subtitles up
- **Ctrl + F8** — Move subtitles down
- **Ctrl + F9** — Reset subtitle position
- **Ctrl + F10** — Open XySubFilter properties

All four shortcuts are configurable. The Hotkeys tab supports Ctrl, Alt, Shift and single-key shortcuts, per-action and global enable/disable, duplicate detection, restore defaults and persistent settings. Changes apply without restarting the player.

Vertical movement is 10 render units per step, with an initial 300 ms key-repeat delay and subsequent 50 ms repeats. Reset restores the text bottom margin to 34 and the original bitmap subtitle position. No changes to Kodi, madVR or subtitle files are needed.

## Download and installation

**[Download XySubFilter Hotkeys v1.1 (x64)](https://github.com/Chris-Jul/xy-VSFilter/releases/download/20260721-Hotkeys-v1.1/XySubFilter-Hotkeys-v1.1-x64.zip)**

Close your player, back up your existing XySubFilter.dll, replace it with the v1.1 x64 DLL, and register it using `regsvr32` with administrator rights if necessary (the new Hotkeys property page requires COM registration). Restart the player.

Previous stable release: [Hotkeys v1.0](https://github.com/Chris-Jul/xy-VSFilter/releases/tag/20260721-Hotkeys-v1.0).

## Source and validation

The [subtitle-hotkeys-v1.1 branch](https://github.com/Chris-Jul/xy-VSFilter/tree/subtitle-hotkeys-v1.1) contains the v1.1 sources. The published v1.1 tag and the successful x64 GitHub Actions build both reference commit `e4641a50f508d2a645e3bc1a53a960200fb6850e`. The release ZIP matches the build artifact (SHA-256 `8fd8ab9c7e2d523a70e04cdc7266a5a9e7d8d41dee6e244cce90a863a9477cb9`).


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
