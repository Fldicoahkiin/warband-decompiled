# 文件夹和个人文件

[English](folders.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[1 游戏的文件夹](#folders-of-the-game) · [2 个人文件](#personal-files) · [3 函数](#functions)

<a id="folders-of-the-game"></a>
## 1 游戏的文件夹

| 文件夹 | 内容 |
|---|---|
| `Modules/<module>` | 一个模组：[文本文件](text_files.zh-CN.md)、`module.ini` 和下面这些文件夹 |
| `Modules/<module>/SceneObj` | [场景物件文件](sco.zh-CN.md) |
| `Modules/<module>/Resource`, `CommonRes` | 模组和游戏的[资源文件](brf.zh-CN.md) |
| `Textures`, `TexturesHD`, `Modules/<module>/Textures` | [贴图](textures.zh-CN.md) |
| `Sounds`, `Music` | [声音](sounds.zh-CN.md)和[音乐](music.zh-CN.md) |
| `languages/<language>`, `Modules/<module>/languages/<language>` | [语言文件](languages.zh-CN.md) |
| `Data`, `Modules/<module>/Data` | [物品修正](item_modifiers.zh-CN.md)、[植被](flora_kinds.zh-CN.md)、[地面](ground_specs.zh-CN.md)、[天空](skyboxes.zh-CN.md)、[字体](fonts.zh-CN.md)、[布娃娃](skeleton_bodies.zh-CN.md) |
| `GLShaders`, `GLShadersOptimized` | macOS 和 Linux 版的[着色器](shaders.zh-CN.md) |

`Data` 里的文件，模组有就用模组的，没有才用游戏的。

从创意工坊订阅的模组不在 `Modules` 里；程序按 `Modules/steam_workshop_items.xml` 找到它的文件夹，这个文件在 macOS 和 Linux 上由启动器写出。

<a id="personal-files"></a>
## 2 个人文件

| 文件 | Windows | macOS | Linux |
|---|---|---|---|
| 设置 [`rgl_config.txt`](../settings/rgl_config.zh-CN.md)、`language.txt`、`last_module_warband` | `Documents\Mount&Blade Warband` | `~/Library/Application Support/MBWarband` | `~/.mbwarband` |
| [`profiles.dat`](profiles.zh-CN.md), [`controls.dat`](controls.zh-CN.md) | `%AppData%\Mount&Blade Warband` | `~/Library/Application Support/MBWarband` | `~/.mbwarband` |
| [存档](sav.zh-CN.md) | `Documents\Mount&Blade Warband Savegames\<module>` | `~/Library/Application Support/MBWarband/Savegames/<module>` | `~/.mbwarband/Savegames/<module>` |
| [导出的角色](character_export.zh-CN.md) | `Documents\Mount&Blade Warband Characters` | `~/Library/Application Support/MBWarband/Mount&Blade Warband Characters` | `~/.mbwarband/Mount&Blade Warband Characters` |
| 从服务器收到的场景 | `Documents\Mount&Blade Warband\SceneObj` | `~/Library/Application Support/MBWarband/SceneObj` | `~/.mbwarband/SceneObj` |
| 截图 | `Documents\Mount&Blade Warband\Screenshots` | 没有 | `~/.mbwarband/Mount&Blade Warband/Screenshots` |

从服务器收到的场景旁边有一个同名的 `.txt`，内容是 [`scenes.txt`](scenes.zh-CN.md) 里的一条记录，即服务器使用的地形代码和活动范围。

<a id="functions"></a>
## 3 函数

| 函数 | Linux | macOS | Windows | 作用 |
|---|---|---|---|---|
| [`Basic_game::fill_personal_common_filename(char*, int const&)`](../../linux/game/Basic_game/fill_personal_common_filename.c) | `0x10d9ed0` | — | — | 设置文件的路径。 |
| [`Basic_game::_fill_local_application_filename(char*, int const&)`](../../linux/game/Basic_game/fill_local_application_filename.c) | `0x10da1d0` | — | — | `profiles.dat` 和 `controls.dat` 的路径。 |
| [`Basic_game::fill_personal_savegames_filename(char*, int const&)`](../../linux/game/Basic_game/fill_personal_savegames_filename.c) | `0x10da340` | `0x100ab4ac4` | `0x4dd370` | 存档的文件夹。 |
| [`Basic_game::fill_personal_characters_filename(char*, int const&)`](../../linux/game/Basic_game/fill_personal_characters_filename.c) | `0x10da7f0` | — | `0x4dd630` | 导出角色的文件夹。 |
| [`Basic_game::fill_personal_scenes_filename(char*, int const&)`](../../linux/game/Basic_game/fill_personal_scenes_filename.c) | `0x10da4c0` | `0x100ab4c50` | `0x4dd420` | 收到的场景的文件夹。 |
| [`Basic_game::fill_personal_screenshots_filename(char*, int const&)`](../../linux/game/Basic_game/fill_personal_screenshots_filename.c) | `0x10da650` | — | `0x4dd4d0` | 截图的文件夹。 |
| [`get_base_path()`](../../linux/game/_functions/get_base_path.c) | `0xebc8d0` | — | `0x56d320` | 游戏的文件夹。 |
