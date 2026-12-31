# Warband 1.174: differences between the platforms

**English** · [简体中文](DIFFERENCES.zh-CN.md) · [Overview](README.md) · [Windows](windows/README.md) · [macOS](mac/README.md) · [Linux](linux/README.md)

This document compares the functions and the construction of the Windows, macOS and Linux versions. Every finding names its basis:

- **Binary**: read directly from the program: import tables, symbol tables, machine code and decompiled code. Addresses are given as L (Linux), M (macOS) and W (Windows);
- **Data files**: read from the files installed with the game;
- **Player report**: public posts and logs, not verified independently;
- **Inference**: concluded from the above.

[1 Summary](#summary) · [2 Programs and system interfaces](#program) · [3 Script operations](#operations) · [4 Steam and achievements](#steam) · [5 Start-up and launcher](#launch) · [6 Settings](#settings) · [7 Rendering](#rendering) · [8 Input](#input) · [9 Sound, physics, random numbers and terrain](#common) · [10 Files](#files) · [11 Multiplayer and web requests](#network) · [12 Editor, screenshots and logs](#editor) · [13 WSE2](#wse) · [14 Consequences for modders](#modders) · [15 What a separate engine can supply](#engine) · [16 Open questions](#open)

<a id="summary"></a>
## 1 Summary

1. **The rules of the game are the same.** All three versions recognize the same 1,043 script operations; 16 of them differ, 3 do nothing on any platform, and no difference was found in the other 1,024. The versions differ in the layers around the rules: windows, rendering, input, physics library, Steam and web requests.
2. **The macOS version cannot unlock achievements** because its main program never calls Steam. The Linux version has a complete implementation.
3. **`.fx` shaders of a module work on Windows only.** The macOS and Linux versions load `GLShadersOptimized/vs_<technique>.glsl` and `fs_<technique>.glsl`.
4. **A module's own fonts and skeleton bodies fail on macOS** because the program puts the path together wrongly. The cause is known and there is a workaround, see [section 10](#files).
5. **The scene editor, gamepad support, input methods, screenshots and Workshop uploads exist on Windows only.** Eight settings of `rgl_config.txt` that work on Windows have no effect on macOS and Linux.
6. **Physics uses different generations of Havok:** 6.6.0 on Windows, 2014.2 on macOS and Linux.

<a id="program"></a>
## 2 Programs and system interfaces

|  | Windows | macOS | Linux |
|---|---|---|---|
| Architecture | x86, 32-bit | x86-64, 64-bit | x86-64, 64-bit |
| Built with | Microsoft linker 9.0 | Xcode 9.4.1 | GCC 5.4.0 |
| Window and events | Win32 | SDL 2.0.8 | SDL 2.0.8 |
| Rendering | Direct3D 9, D3DX 9.42 | OpenGL 2.1, GLEW 2.1.0 | OpenGL 2.1, GLEW 2.1.0 |
| Keyboard and mouse | DirectInput 8 | SDL2 | SDL2 |
| Gamepad | XInput 1.3 | none | none |
| Input method | IMM32 | none | none |
| Sound | FMOD Ex 4.40.03 | FMOD Ex 4.44.33 | FMOD Ex 4.44.59 |
| Physics | Havok 6.6.0 r1 | Havok 2014.2.0 r1 | Havok 2014.2.0 r1 |
| Web requests | WinHTTP; WinINet is linked but not called directly | libcurl | libcurl |
| Threads and files | Win32 | pthread, POSIX | pthread, POSIX |
| Timing | QueryPerformanceCounter, timeGetTime | SDL_GetPerformanceCounter, SDL_GetTicks | SDL_GetPerformanceCounter, SDL_GetTicks |
| Steam interface | 18 functions | **never called** | 15 functions, SDK 1.31 |
| Launcher | part of the main program, SkinMagic 2.2.1 | `MBWLauncher.app`, Qt 5.11 | `mbw_config_linux`, Qt 5.7 |

The macOS and Linux versions share one port: both use exactly the same 25 functions of SDL2 and keep the class names of the Direct3D sample framework (`CD3DApplication`). All imported functions are listed in the documents of [Windows](windows/README.md#s2), [macOS](mac/README.md#s2) and [Linux](linux/README.md#s2). Basis: binary, version records of the libraries.

<a id="operations"></a>
## 3 Script operations

The numbers handled are identical. These operations differ:

| No. | Operation | Windows | macOS | Linux |
|---|---|---|---|---|
| 58 | `set_physics_delta_time` | works | no effect | no effect |
| 250 | `is_trial_version` | tested | always false | tested |
| 370 | `get_achievement_stat` | works | always gives -1 | works |
| 371 | `set_achievement_stat` | works | no effect | works |
| 372 | `unlock_achievement` | works | no effect | works |
| 380 | `send_message_to_url` | plain HTTP on port 80 only | HTTP or HTTPS, any port | HTTP or HTTPS, any port |
| 477 | `server_set_anti_cheat` | works | no effect | works |
| 1522 | `troop_raise_proficiency` | at 250 also unlocks an achievement | raises the proficiency only | at 250 also unlocks an achievement |
| 1528 | `troop_add_gold` | for the player also runs `game_get_cheat_mode` and unlocks an achievement at 100,000 | adds the gold only | for the player also runs `game_get_cheat_mode` and unlocks an achievement at 100,000 |
| 1542 | `troop_get_inventory_slot_modifier` | −128 to 127; −1 comes back as −1 | 0 to 255; −1 comes back as 255 | 0 to 255; −1 comes back as 255 |
| 1672 | `party_set_morale` | also updates an achievement | stores the morale only | also updates an achievement |
| 1696 | `party_get_attached_party_with_rank` | negative position: undefined result | negative position: -1 | negative position: -1 |
| 1722, 1827 | `agent_deliver_damage_to_agent`, `agent_deliver_damage_to_agent_advanced` | hits of the player count for achievements | same damage, no achievements | hits of the player count for achievements |
| 2100 | `val_lshift` | count of 64: 0 | count of 64: unchanged | count of 64: unchanged |
| 2101 | `val_rshift` | count of 64: 0 or -1 | count of 64: unchanged | count of 64: unchanged |

Operations 473, 1004 and 1104 do nothing on any platform. The details, the consequences and the addresses of all operations are in [OPERATIONS.md](OPERATIONS.md). Basis: binary.

<a id="steam"></a>
## 4 Steam and achievements

| Function | Windows | macOS | Linux |
|---|---|---|---|
| Initialization | `SteamAPI_Init`; the game ends if Steam is not running | none; the game starts without Steam | `SteamAPI_Init`; the game ends if Steam is not running |
| Statistics and achievements | `SteamUserStats`, W 0x49b410, 0x49bc80 | none | `SteamUserStats`, L 0xfdc7d0, 0xfdcb60 |
| Server: player check, VAC | `SteamGameServer` | none | `SteamGameServer` |
| Workshop: list of subscriptions | `SteamUGC` in the main program | `SteamUGC` in the launcher | `SteamUGC` in the launcher |
| Workshop: upload | `mbw_workshop_uploader.exe` | none | none |

**Present state.** The macOS program declares a dependency on `libsteam_api` but imports none of its functions, and the names of the 80 achievements do not occur in it. The game also awards some achievements itself: on Windows and Linux, `party_set_morale` and the function that gives gold (`Game::add_gold_to_troop`, L 0xeebff0, W 0x547130) first run `script_game_get_cheat_mode` and then update an achievement. The macOS version contains neither step. Basis: binary.

**History.** The sources disagree. Players describe the macOS version as [unable to unlock any achievement](https://steamcommunity.com/app/48700/discussions/3/1639793203761219254/); the earliest such report found dates from [November 2018](https://steamcommunity.com/app/48700/discussions/3/2479690531128603917/), close to the change to 64-bit programs. Crash logs of the 32-bit macOS version from [September 2014](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c613935403963007631), [March 2015](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c610575007211319846) and [June 2015](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c523890046871459902) show the Steam client library loaded into the game, and one player reported [a crash at every achievement](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c617335934127412953). It follows that the 32-bit version was probably connected to Steam and the connection was lost in the 64-bit version (inference). Basis: player reports.

Linux logs of 2015 contain [“Received stats and achievements from Steam”](https://steamcommunity.com/app/48700/discussions/0/615085406668101531/). From January 2016 players reported that [nothing unlocks](https://steamcommunity.com/app/48700/discussions/0/540739405877171980/#c451850213953671318); in May 2019 [one player reported](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c1640912849399089972) that it works again. Basis: player reports. No official explanation was found.

<a id="launch"></a>
## 5 Start-up and launcher

**Command line.** All three programs accept one argument, `-sm <module>`, which selects the module if its folder contains `module.ini`. No other argument is read (L 0x9df590, M 0x100a03039, W 0x610eb0). Basis: binary.

| Step | Windows | macOS | Linux |
|---|---|---|---|
| Working folder | as started | `Mount and Blade.app/Contents/Resources`; every path begins with `../../../` | as started; `mb_warband.sh` sets the library path only |
| Launcher window | inside the program: play, configure, choose or delete a module | separate program | separate program |
| Language on first start | Turkish if Windows is set to Turkish, otherwise a dialog | chosen in the launcher | chosen in the launcher |
| Opening films | `taleworlds_intro.bik` and, if present, `paradox.bik`, played by `binkplay.exe` | none | none |
| Shaders | reads compiled files | compiles every technique at start | compiles every technique at start |

The launchers of macOS and Linux offer three pages: Game (module, language, hide blood, cheats, version check), Video (window size, windowed mode, vertical sync, texture detail, shadow quality, anti-aliasing, frame limit) and Audio (sound, music, sound variation). The Windows launcher adds a page for advanced settings, among them edit mode, DirectX 7 or 9, creating BRF files, single threading and on-demand textures. Edit mode can therefore only be switched on by hand in `rgl_config.txt` on macOS and Linux, where it opens no editor. Basis: binary.

<a id="settings"></a>
## 6 Settings

All versions read the same `rgl_config.txt`, with the same names and the same layout in memory. A setting counts as effective here if any function other than the reader, the writer and the option screens uses it.

| Setting | Windows | macOS, Linux |
|---|---|---|
| `shader_quality` | chooses the shader file | no effect |
| `use_pixel_shaders` | effective | no effect; shaders are always used |
| `display_bits`, `sample_quality` | used to set up the device | no effect |
| `render_buffer_size` | effective | no effect; the `new_buffer_size_*` lines of `game_variables.txt` are read and ignored as well |
| `enable_lighting` | effective | no effect |
| `first_time` | opens the first-start dialogs | no effect |
| `enable_gamepad_vibration` | effective | no effect |
| `antialiasing` | effective, can be changed in the game | requested when the window is created; no choice in the game |
| `display_width`, `display_height` | window and full screen | window only; full screen takes the size of the first display |
| `enable_accurate_shadows`, `enable_version_check`, `adapter_format` | no effect | no effect |

The remaining settings, including difficulty, combat speed, battle size, shadows, HDR, depth of field, grass, frame limit and vertical sync, are used on all three. The report that `shader_quality` is ignored by the OpenGL versions ([Swyter, 2022](https://github.com/tldmod/tldmod/commit/8bebc7a6e8f15ade02867e120b01cb51a11b18bd)) agrees with the program. Basis: binary.

<a id="rendering"></a>
## 7 Rendering

**Interface.** The macOS and Linux versions implement the former Direct3D 9 calls with OpenGL. They ask for an OpenGL 2.1 context in the compatibility profile with a 24-bit depth buffer (L 0xed53c0, M 0x100a01462). macOS then allows GLSL 1.20 only, which explains why `#version 130` and `textureGrad()` compile on Linux and fail on macOS ([Swyter, 2022](https://github.com/tldmod/tldmod/commit/5f8d247a70f87e9fe734c45a4b950c7eb19f021a)). Basis: binary, player report.

| Shader files | Windows | macOS, Linux |
|---|---|---|
| Main effects | `mb_2a.fxo` or `mb_2b.fxo`, or `mb.fx` compiled at start | `GLShaders/techniques.xml`, 231 techniques |
| Depth pass | `earlyz.fxo` | `GLShaders/earlyz_techniques.xml`, 6 |
| Post-processing | `postFX.fx`, compiled for the chosen parameters | `GLShaders/postfx_techniques.xml`, 25, ready-made |
| Shader code | inside the effect file | `GLShadersOptimized/vs_<technique>.glsl` and `fs_<technique>.glsl` |
| From the module | the module's own effect file | the module's `GLShaders/techniques.xml` and `GLShadersOptimized`; early depth and post-processing cannot be replaced |

**Which GLSL files count.** Only the `name` of each `<technique>` is read. The program builds the two file names from it and never opens the `.glsl` files in `GLShaders`; the names given in `<vertex_shader>` and `<fragment_shader>` are ignored (L 0xe550e0, M 0x100a52294). A module needs both the entry in `techniques.xml` and the two files in `GLShadersOptimized`. *Viking Conquest* supplies 38 techniques this way and *Napoleonic Wars* 62. Basis: binary, data files.

**Missing effects.** Of the 120 techniques of *Viking Conquest*, apart from the shadows made for NVIDIA cards, only vegetation with precomputed lighting (5 techniques) and one kind of hair have no counterpart. Basis: data files.

**Full screen.** The macOS and Linux versions create either a window or a borderless full-screen window in the size of the desktop. The functions that switch modes and list resolutions exist but are empty on Linux (L 0x10e0b10, 0xec1c20), so a change needs a restart. The graphics screen in the game lacks five choices that Windows has: rendering method, screen size, anti-aliasing, instancing and fast water reflection (L 0xf60460, M 0x100987342, W 0x5e9200). Basis: binary.

**Anti-aliasing.** The Linux version sets the number of samples after it has created the window, while SDL expects this before. It is therefore doubtful whether the setting has any effect there (inference). Players report [white flashes with anti-aliasing](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c1861615926800664944). HDR and depth of field have settings and shaders on all three; reports of faults on Linux concern [flicker with HDR](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c45350791475532957). Basis: binary, player reports.

<a id="input"></a>
## 8 Input

|  | Windows | macOS, Linux |
|---|---|---|
| Keyboard and mouse | DirectInput 8 | SDL2 keyboard state and relative mouse motion |
| Gamepad | XInput 1.3 with vibration; 16 key names (W 0x53e0b0) | not supported; key codes and names are missing |
| Typing text | window messages and the input method (IMM32) | one byte of each SDL text event |
| Clipboard | text can be pasted; a click on the face code in the face window copies it (W 0x5f2a80) | none |
| Mouse pointer | drawn by the game | pointer of the system |

**Chinese input.** The macOS and Linux versions receive text through SDL but keep only the first byte of each event (L 0x10e1e50, M 0x1008ddb06). Letters and digits arrive correctly. A Chinese character has three bytes in UTF-8, so it cannot be entered. Display is not affected, since text files are read the same way on all three. Basis: binary.

<a id="common"></a>
## 9 Sound, physics, random numbers and terrain

| Subject | Finding | How it was established |
|---|---|---|
| Sound | The same 41 functions of FMOD Ex with the same start-up sequence. The library versions differ. | Import tables; L 0xe22580, M 0x100aacff6, W 0x4509b0 |
| Random numbers | Identical. `seed = seed × 214013 + 2531011`, result bits 16 to 30. No use of the system's generator. | Operations 2135 and 2136 on all three |
| Terrain | Generated by the same class, `Terrain_generator`, with the same constants. | Matched functions agree in constants and calls |
| Models, textures, animations | The same files and formats. Differences lie in drawing, not in reading. | Steam depot 48701 is shared by all platforms |
| Physics | **Different library versions.** Rag dolls, collisions and climbing steps may turn out slightly differently (inference, not measured). | Version text `Havok-6.6.0-r1` on Windows, `hk_2014.2.0-r1` on the others |

Damage, speed, morale and the other rules of the game are part of the program itself and not of these libraries. For these functions the comparison found no difference in text, constants or calls that could not be explained by the compilers. Basis: binary.

<a id="files"></a>
## 10 Files

| Content | Windows | macOS | Linux |
|---|---|---|---|
| Savegames | `Documents\Mount&Blade Warband Savegames\<module>` | `~/Library/Application Support/MBWarband/Savegames/<module>` | `~/.mbwarband/Savegames/<module>` |
| `rgl_config.txt` | `Documents\Mount&Blade Warband` | `~/Library/Application Support/MBWarband` | `~/.mbwarband` |
| Exported characters | `Documents\Mount&Blade Warband Characters` | a folder ending in ` Characters` in `MBWarband` | a folder ending in ` Characters` in `~/.mbwarband` |
| Generated scenes | `Documents\Mount&Blade Warband\SceneObj` | `MBWarband/SceneObj` | `~/.mbwarband/SceneObj` |
| Serial keys | registry, `Software\MountAndBladeWarbandKeys` | text files `serial_key`, `serial_key_nw`, `serial_key_vc` beside the settings | as on macOS |
| `rgl_log.txt` | game folder | `Mount and Blade.app/Contents/Resources` | game folder |
| Workshop modules | queried from Steam | `Modules/steam_workshop_items.xml`, written by the launcher | as on macOS |

**Module data on macOS.** For `Data/skeleton_bodies.xml`, `Data/font_data.xml` and `Data/languages/<language>/font_data.xml` the program joins the folder of the module with a path that already begins with `../../../` (M 0x1009d7a0b, 0x10091a951). The result points to a `Data` folder *beside* the game folder. When nothing is found there, the files of the base game are used. The texture `font.dds` of the module is still loaded, so that letters are cut out at the wrong places. This accounts for the reports of [missing fonts and wrong skeleton bodies](https://gist.github.com/Swyter/d221c4ad899e26de250b68911061b30a). Two workarounds follow: put the module's `Data` folder, or a link to it, next to `MountBlade Warband` in `steamapps/common`; or leave `font.dds` out of the module on macOS. Workshop modules look in `steamapps/workshop/Data` instead. The Linux version builds the path correctly (L 0xec50e0, 0xf27ee0). Basis: binary; the first workaround has not been tested.

**Upper and lower case.** File systems on Linux distinguish case. Both ports first try the name as written and then search each folder for an entry that differs only in case (`fcaseopen`, L 0xebc740, M 0x100923954). Inconsistent case therefore rarely matters, but every miss costs a scan of the folders; one author counted [about 40,000 scans](https://github.com/MarcoForte/warband-fast-load) while loading on macOS. Basis: binary, player report.

**Separators and encoding.** The programs use `/` on all three platforms and pass file names on as bytes. Names in plain ASCII are safe everywhere. Basis: binary.

**Savegames across platforms.** The files have the same names (`sg00.sav` and so on), and the functions that write them match. One player copied a [Windows savegame to Linux](https://steamcommunity.com/app/48700/discussions/0/133256080238495132/) and could continue. Savegames are not synchronized through Steam. Basis: binary, one player report.

**Open files.** With `sf_stream_from_hd`, the macOS and Linux versions are reported to [leave sound files open](https://github.com/tldmod/tldmod/commit/3f8176a2c7b2e7b243788c0f431e291f5b027263) until the limit of the system is reached, after which saving fails. Basis: player report.

<a id="network"></a>
## 11 Multiplayer and web requests

**Common ground.** All versions use the same protocol on port 7240 and the same master server, `warbandmain.taleworlds.com`, and players of all platforms [play on the same servers](https://steamcommunity.com/app/48700/discussions/0/535152276585404780/). Basis: binary, player reports.

**Version check.** Before joining, the program compares two numbers with those of the server: `compatible_multiplayer_version_no` and `compatible_module_version` from the `module.ini` of the module. The platform and the version text “1.174” are not compared (L 0xf34bd0, M 0x10094fe84, W 0x5b92a0). Basis: binary.

| Subject | Windows | macOS | Linux |
|---|---|---|---|
| Server uses another module | offers to switch to it, or to download it | message “incompatible module” | message “incompatible module” |
| Hosting from the game | yes; also answers queries over TCP with a description in XML (W 0x486520, 0x47e6b0) | yes; no query answer | yes; the query function exists but is never called |
| VAC | yes | no | yes |
| Dedicated server | yes, separate download | no | no; runs through Wine (player report) |

**Web requests** (`send_message_to_url`, W 0x564ab0, L 0x1076590, M 0x10090d168):

|  | Windows (WinHTTP) | macOS, Linux (libcurl) |
|---|---|---|
| Port | always 80; a port in the address is taken for part of the host name | as written in the address |
| `https://` addresses | sent as plain HTTP: the prefix is dropped | encrypted; certificates are checked by the usual rules |
| Several requests at once | kept apart | answers may mix, since all share one buffer |
| Timeout | defaults of WinHTTP | none set |
| Failure | empty answer | empty answer; a warning is shown only if the name cannot be resolved |

Basis: binary.

<a id="editor"></a>
## 12 Editor, screenshots and logs

**Scene editor.** The windows of the editor, their help text and the script debugger exist on Windows only (W 0x576950, 0x6052e0). Linux keeps the functions that enter and leave edit mode. The official explanation is that the editor was [written with the Windows API](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c617320083279981674) and too difficult to port. Basis: binary, official statement.

**Language templates.** The function that writes the files of `new_language/*.csv` for translators is found in the Windows program only (W 0x5addf0). Basis: binary.

**Reloading data.** An entry of the menu bar of the Windows version reads the common data and the data of the module again while the game runs and confirms it with “Module data restored.” (W 0x617b30, 0x5bc5c0, 0x615e90). The other two versions have no menu bar. Basis: binary.

**Screenshots.** The Windows version saves `mb<number>` with the format from `screenshot_format` to `Documents\Mount&Blade Warband\Screenshots`. On Linux the two functions are empty (L 0xec1ee0, 0xec1ef0), and the macOS program does not contain the path. The key can still be assigned. Basis: binary.

**Errors.** When the engine stops with an error, the Windows version shows the reason in a message box; warnings appear in the same way and the game goes on. The macOS and Linux versions write the reason to `rgl_log.txt` and to the terminal only, so that a player sees the game close without a message (W 0x455da0, 0x455e60). Basis: binary.

**Logs and crashes.** All versions write `rgl_log.txt`. Only the Windows version adds the operating system, processor, memory, graphics card and all settings. None of the programs imports a function for writing crash dumps or handling fatal signals. None contains a function for recording battles, as far as their texts and interfaces show. Cheats and the console work the same way on all three. Basis: binary.

<a id="wse"></a>
## 13 WSE2

WSE and WSE2 extend the Windows version only and do not work with the native macOS and Linux versions. On Linux, the Windows version with WSE2 [runs through Proton or Wine](https://steamcommunity.com/app/48700/discussions/3/1290691308576782206/#c3842179871520300746). One player reports that achievements [unlock through Proton](https://steamcommunity.com/sharedfiles/filedetails/comments/2648280696). Basis: player reports.

<a id="modders"></a>
## 14 Consequences for modders

| Works on Windows | On macOS and Linux | What to do |
|---|---|---|
| Own `.fx` or `.fxo` shaders | not read; the models turn white or black | Add the technique to `GLShaders/techniques.xml` and supply `vs_` and `fs_` files in `GLShadersOptimized` |
| GLSL with `#version 130` or newer functions | works on Linux, fails on macOS | Write GLSL 1.20 |
| Own post-processing shaders | not read from the module | Use the parameters of `postfx.txt` only |
| Own fonts and skeleton bodies | macOS: wrong path | See [section 10](#files) |
| `unlock_achievement`, `get_achievement_stat` | macOS: no effect, always -1 | Keep progress in a variable of the module |
| `send_message_to_url` to a server with plain HTTP on port 80 | works | Use this form; the Windows version can use neither HTTPS nor another port |
| `set_physics_delta_time` | no effect | Do not depend on it |
| Gamepad keys, typing Chinese | not available | Offer a keyboard alternative; do not require names in Chinese |
| Many sounds streamed from disk | may exhaust open files (player report) | Use `sf_stream_from_hd` for music only |
| File names that differ in case | found, but slowly | Keep case consistent |
| WSE operations | not available | Test for WSE and offer another way |

<a id="engine"></a>
## 15 What a separate engine can supply

What an independently written engine that runs existing modules could add on macOS and Linux:

| Missing part | Possible? | Reason |
|---|---|---|
| Achievements | technically yes | Steam offers its library for macOS on both architectures, and achievements belong to the application, not to a platform ([documentation](https://partner.steamgames.com/doc/features/achievements)). The licence of the Steamworks SDK and the use of a foreign application number need to be settled first. |
| Shaders of modules | partly | Source code in `.fx` can be translated. Compiled `.fxo` files must be decoded first. |
| Fonts, skeleton bodies, paths | yes | Only the search order is wrong. |
| Gamepad, input methods, screenshots | yes | SDL and the systems provide all of them. |
| Scene editor | yes, as a new program | The scene format is known; the original windows cannot be reused. |
| WSE operations | one by one | They have to be written anew from their documentation. |
| VAC | no | Valve grants it to the registered game only. |
| Identical rag dolls | no | This would need the same version of Havok. |

Basis: inference from the sections above.

<a id="open"></a>
## 16 Open questions

1. Whether achievements can be unlocked with the current Linux version: the implementation is complete, but only one player has reported success.
2. Whether the 32-bit macOS version was connected to Steam. An old copy of that program would settle it.
3. How much the two generations of Havok differ in play. This has not been measured.
4. Whether anti-aliasing has any effect on Linux.
5. What changed in the programs uploaded again for all platforms on 28 April 2023. No announcement describes it; the date itself comes from search summaries of [SteamDB](https://steamdb.info/sub/4052/), whose page could not be opened.
