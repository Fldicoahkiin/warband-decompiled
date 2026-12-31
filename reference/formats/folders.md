# Folders and personal files

**English** · [简体中文](folders.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[1 Folders of the game](#folders-of-the-game) · [2 Personal files](#personal-files) · [3 Functions](#functions)

<a id="folders-of-the-game"></a>
## 1 Folders of the game

| Folder | Content |
|---|---|
| `Modules/<module>` | A module: its [text files](text_files.md), `module.ini` and the folders below |
| `Modules/<module>/SceneObj` | [Scene objects](sco.md) |
| `Modules/<module>/Resource`, `CommonRes` | [Resources](brf.md) of the module and of the game |
| `Textures`, `TexturesHD`, `Modules/<module>/Textures` | [Textures](textures.md) |
| `Sounds`, `Music` | [Sounds](sounds.md) and [music](music.md) |
| `languages/<language>`, `Modules/<module>/languages/<language>` | [Language files](languages.md) |
| `Data`, `Modules/<module>/Data` | [Modifiers](item_modifiers.md), [plants](flora_kinds.md), [ground](ground_specs.md), [skies](skyboxes.md), [font](fonts.md), [ragdolls](skeleton_bodies.md) |
| `GLShaders`, `GLShadersOptimized` | [Shaders](shaders.md) of the macOS and Linux versions |

Files in `Data` are taken from the module when it has them, otherwise from the game.

A module from the Steam Workshop is not in `Modules`; the program takes its folder from `Modules/steam_workshop_items.xml`, which the launcher writes on macOS and Linux.

<a id="personal-files"></a>
## 2 Personal files

| File | Windows | macOS | Linux |
|---|---|---|---|
| Settings [`rgl_config.txt`](../settings/rgl_config.md), `language.txt`, `last_module_warband` | `Documents\Mount&Blade Warband` | `~/Library/Application Support/MBWarband` | `~/.mbwarband` |
| [`profiles.dat`](profiles.md), [`controls.dat`](controls.md) | `%AppData%\Mount&Blade Warband` | `~/Library/Application Support/MBWarband` | `~/.mbwarband` |
| [Saved games](sav.md) | `Documents\Mount&Blade Warband Savegames\<module>` | `~/Library/Application Support/MBWarband/Savegames/<module>` | `~/.mbwarband/Savegames/<module>` |
| [Exported characters](character_export.md) | `Documents\Mount&Blade Warband Characters` | `~/Library/Application Support/MBWarband/Mount&Blade Warband Characters` | `~/.mbwarband/Mount&Blade Warband Characters` |
| Scenes received from servers | `Documents\Mount&Blade Warband\SceneObj` | `~/Library/Application Support/MBWarband/SceneObj` | `~/.mbwarband/SceneObj` |
| Screenshots | `Documents\Mount&Blade Warband\Screenshots` | none | `~/.mbwarband/Mount&Blade Warband/Screenshots` |

Next to a scene received from a server lies a `.txt` file with the same name. It is one record of [`scenes.txt`](scenes.md): the terrain code and the limits the server uses.

<a id="functions"></a>
## 3 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Basic_game::fill_personal_common_filename(char*, int const&)`](../../linux/game/Basic_game/fill_personal_common_filename.c) | `0x10d9ed0` | — | — | Path of a settings file. |
| [`Basic_game::_fill_local_application_filename(char*, int const&)`](../../linux/game/Basic_game/fill_local_application_filename.c) | `0x10da1d0` | — | — | Path of `profiles.dat` and `controls.dat`. |
| [`Basic_game::fill_personal_savegames_filename(char*, int const&)`](../../linux/game/Basic_game/fill_personal_savegames_filename.c) | `0x10da340` | `0x100ab4ac4` | `0x4dd370` | Folder of saved games. |
| [`Basic_game::fill_personal_characters_filename(char*, int const&)`](../../linux/game/Basic_game/fill_personal_characters_filename.c) | `0x10da7f0` | — | `0x4dd630` | Folder of exported characters. |
| [`Basic_game::fill_personal_scenes_filename(char*, int const&)`](../../linux/game/Basic_game/fill_personal_scenes_filename.c) | `0x10da4c0` | `0x100ab4c50` | `0x4dd420` | Folder of received scenes. |
| [`Basic_game::fill_personal_screenshots_filename(char*, int const&)`](../../linux/game/Basic_game/fill_personal_screenshots_filename.c) | `0x10da650` | — | `0x4dd4d0` | Folder of screenshots. |
| [`get_base_path()`](../../linux/game/_functions/get_base_path.c) | `0xebc8d0` | — | `0x56d320` | Folder of the game. |
