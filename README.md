# Aliens versus Predator Gold for Nintendo Switch (updated)

[![Downloads](https://img.shields.io/github/downloads/Weigh13/Alien-vs.-Predator-Gold-Switch/total?label=downloads)](https://github.com/Weigh13/Alien-vs.-Predator-Gold-Switch/releases) [![Latest release](https://img.shields.io/github/v/release/Weigh13/Alien-vs.-Predator-Gold-Switch)](https://github.com/Weigh13/Alien-vs.-Predator-Gold-Switch/releases/latest) [![YouTube](https://img.shields.io/badge/YouTube-The%20Logical%20Shaman-red?logo=youtube)](https://www.youtube.com/@thelogicalshaman) [![X](https://img.shields.io/badge/X-@LogicalShaman-black?logo=x)](https://x.com/LogicalShaman) [![Ko-fi](https://img.shields.io/badge/Ko--fi-Support-ff5e5b?logo=kofi&logoColor=white)](https://ko-fi.com/thelogicalshaman)

An updated build of [retronx-team's Switch port](https://github.com/retronx-team/Alien-vs.-Predator-Gold-Switch) of *Aliens versus Predator Gold* (Rebellion, 1999–2000), which is based on the [icculus.org Linux port](http://icculus.org/avp/). The 2019 build no longer started on current firmware. This version is rebuilt with today's devkitPro toolchain and fixes a number of Switch problems.

**You need your own copy of the game.** This repository contains only the engine. It includes no game data, and none will be provided. *Aliens versus Predator Classic 2000* is sold on Steam and GOG.

## Download

Get `AvP_Gold.nro` from the [latest release](../../releases/latest).

## Install

Put the `.nro` and the game data from your own copy in one folder on the SD card:

```
sd:/switch/avp/              (any folder name works)
├── AvP_Gold.nro
├── language.txt
├── cd tracks.txt
├── avp_huds/                (must contain alien.rif)
├── avp_rifs/                (must contain temple.rif)
├── fastfile/                (must contain ffinfo.txt)
└── FMVs/
```

- Every folder and file name must be **lowercase**, except the `FMVs` folder. Steam and GOG copies often use uppercase names, so rename them.
- Don't nest the data in an extra folder. The four folders and two text files sit right next to the `.nro`.
- If your copy has no `language.txt`, download `english.txt` from [icculus.org/avp](http://icculus.org/avp/) and rename it.

Launch from the homebrew menu while holding **R** on a game (full memory), or from a HOME menu forwarder. Startup writes a log to `sd:/switch/AvP_Gold_log.txt`, which is useful if something goes wrong.

## Controls

**Menus:** A or Plus confirms, B or Minus goes back. Text fields open the Switch keyboard.

**In game** (the defaults for new profiles; change them under Options > Controls):

| Button | All species | Marine | Predator | Alien |
|---|---|---|---|---|
| Left / right stick | Move and strafe / look and turn | | | |
| ZR / ZL | Fire / alternate fire | | | |
| B / R / Y | Jump / crouch / use | | | |
| L | | Walk | Zoom in | Walk |
| A | | Night vision | Cloak | Vision mode |
| X | | Flare | Vision mode | Taunt |
| D-pad left / right | | Previous / next weapon | Previous / next weapon | |
| D-pad up | | Last weapon | Recall disc | |
| D-pad down | | Jetpack | Grappling hook | |
| Left stick click | | Taunt | Zoom out | |
| Right stick click | Centre view | | | |
| Plus / Minus | Pause / use | | | |

## What's changed from the 2019 build

- **Starts on current firmware.** Rebuilt with the current devkitPro toolchain and libraries (SDL2, OpenAL Soft, FFmpeg, Mesa).
- **Movies and music:** moved to the current FFmpeg API. This also fixed a memory leak, looping movies, an audio buffer overflow and dropped audio frames.
- **Readable text:** the pause menu, on-screen messages, mission briefings, loading tips and HUD were drawn at full 1080p and came out tiny. They're scaled up now, while the 3D view still renders at full resolution.
- **Menu controls:** A and Plus confirm, B goes back. Previously Minus was Enter and Plus was Back.
- **Switch keyboard** for profile names and other text fields. A blank profile name now reopens the keyboard instead of creating a profile called "DeadMeat".
- **Default controller layout** for new profiles, based on the original port's sample profile.
- **The Alien's sticks** work like the other species: left stick strafes, right stick turns.
- **Exit quits** instead of freezing after the credits.
- **Startup log** on the SD card.
- **Fixes:** a 64-bit pointer bug in video handles, and the GLES depth range being passed as doubles.
- **Automatic builds:** GitHub Actions builds every push, and the `.nro` is attached to each release.

## Building

With devkitPro installed (`switch-dev`, `switch-sdl2`, `switch-openal-soft`, `switch-ffmpeg`, `switch-mesa`, `switch-pkg-config`):

```sh
make -f Makefile.libnx "$PWD/AvP_Gold.nro"
```

The workflow in `.github/workflows/build.yml` does the same in the `devkitpro/devkita64` container.

## Credits and license

- **Aliens versus Predator was created by Rebellion Developments, who own it.** The source code is © 1999–2000 Rebellion. Its license, in [`LICENSE`](LICENSE): the code is provided as is, with no warranty; it may not be used in full or in part for commercial purposes; any use must clearly credit Rebellion and restate the license. Later changes, including these, are not Rebellion's copyright and carry the same no-commercial-use condition.
- Linux port: the icculus.org/avp contributors.
- Switch port: M4xw and retronx-team.
- 2026 update: [Weigh13](https://github.com/Weigh13) (The Logical Shaman), with Claude.

This is an unofficial fan project, not affiliated with Rebellion, Disney/20th Century Studios or Nintendo.

## Support
This port is free and always will be. If it brought back some late nights in the vents, you can buy me a coffee on **[Ko-fi](https://ko-fi.com/thelogicalshaman)**. Tips support my homebrew work in general (they aren't payment for the game, which belongs to Rebellion). You can also follow along on **[YouTube](https://www.youtube.com/@thelogicalshaman)** and **[X](https://x.com/LogicalShaman)**.

Prefer Bitcoin? Send to:

```
bc1q9sn79g47dqwhwcr5sq68gps5d0hxyudelnv6g3
```
