# Functions of `Character_window`

**English** · [简体中文](Character_window.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

13 functions, of which 11 were found on macOS and 9 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf83530`](../../linux/game/Character_window/activate.c) 10,582 | [`0x100995c62`](../../mac/game/Character_window/activate.c) 12,413 | [`0x5ff890`](../../windows/game/Character_window/activate.c) 9,307 |
| `adjust_character_image_ratio(rglWidget_base*, int const&, bool)` | [`0xf5a870`](../../linux/game/Character_window/adjust_character_image_ratio.c) 404 |  | [`0x5cd930`](../../windows/game/Character_window/adjust_character_image_ratio.c) 376 |
| `check(float)` | [`0xfc5370`](../../linux/game/Character_window/check.c) 7,731 | [`0x100999316`](../../mac/game/Character_window/check.c) 3,052 | [`0x60d7c0`](../../windows/game/Character_window/check.c) 4,207 |
| `deactivate()` | [`0xeda930`](../../linux/game/Character_window/deactivate.c) 65 | [`0x100995c20`](../../mac/game/Character_window/deactivate.c) 66 | [`0x598380`](../../windows/game/Character_window/deactivate.c) 53 |
| `full_screen()` | [`0xece960`](../../linux/game/Character_window/full_screen.c) 6 | [`0x100999f02`](../../mac/game/Character_window/full_screen.c) 8 ? |  |
| `restore_stats()` | [`0xf00900`](../../linux/game/Character_window/restore_stats.c) 190 | [`0x10099c7a8`](../../mac/game/Character_window/restore_stats.c) 185 | [`0x58b7a0`](../../windows/game/Character_window/restore_stats.c) 644 ? |
| `setup_face_scene()` | [`0xf82c20`](../../linux/game/Character_window/setup_face_scene.c) 2,211 |  | [`0x5e6060`](../../windows/game/Character_window/setup_face_scene.c) 1,835 |
| `update_attribs()` | [`0xf02210`](../../linux/game/Character_window/update_attribs.c) 2,805 | [`0x10099b480`](../../mac/game/Character_window/update_attribs.c) 3,118 | [`0x58cbe0`](../../windows/game/Character_window/update_attribs.c) 2,505 |
| `update_skill_desc()` | [`0xf009c0`](../../linux/game/Character_window/update_skill_desc.c) 3,522 | [`0x10099a064`](../../mac/game/Character_window/update_skill_desc.c) 3,746 | [`0x58bcc0`](../../windows/game/Character_window/update_skill_desc.c) 2,907 |
| `update_skill_levels()` | [`0xf01ed0`](../../linux/game/Character_window/update_skill_levels.c) 759 | [`0x10099b174`](../../mac/game/Character_window/update_skill_levels.c) 745 | [`0x58c990`](../../windows/game/Character_window/update_skill_levels.c) 580 |
| `update_wps()` | [`0xf01ae0`](../../linux/game/Character_window/update_wps.c) 956 | [`0x10099c24e`](../../mac/game/Character_window/update_wps.c) 531 |  |
| `~Character_window()` | [`0xecee30`](../../linux/game/Character_window/destroy_Character_window.c) 33 | [`0x100995b8e`](../../mac/game/Character_window/destroy_Character_window.c) 70 |  |
| `~Character_window()` | [`0xecf930`](../../linux/game/Character_window/destroy_Character_window.2.c) 41 | [`0x100995bd4`](../../mac/game/Character_window/destroy_Character_window.2.c) 75 |  |
