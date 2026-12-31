# `Quests_window` 的函数

**简体中文** · [English](Quests_window.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md)

共 7 个函数，其中 6 个在 macOS 版、3 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `activate()` | [`0xf6fef0`](../../linux/game/Quests_window/activate.c) 3,479 | [`0x1009bab24`](../../mac/game/Quests_window/activate.c) 3,062 | [`0x5e2220`](../../windows/game/Quests_window/activate.c) 1,817 |
| `check(float)` | [`0xf34930`](../../linux/game/Quests_window/check.c) 655 |  | [`0x5b8330`](../../windows/game/Quests_window/check.c) 340 |
| `deactivate()` | [`0xed0c50`](../../linux/game/Quests_window/deactivate.c) 10 | [`0x1009bab12`](../../mac/game/Quests_window/deactivate.c) 17 |  |
| `full_screen()` | [`0xece930`](../../linux/game/Quests_window/full_screen.c) 6 | [`0x1009bbfca`](../../mac/game/Quests_window/full_screen.c) 8 ? |  |
| `update_quest_description()` | [`0xef8480`](../../linux/game/Quests_window/update_quest_description.c) 1,155 | [`0x1009bb8c8`](../../mac/game/Quests_window/update_quest_description.c) 1,716 | [`0x5807f0`](../../windows/game/Quests_window/update_quest_description.c) 992 |
| `~Quests_window()` | [`0xecee00`](../../linux/game/Quests_window/destroy_Quests_window.c) 33 | [`0x1009baa80`](../../mac/game/Quests_window/destroy_Quests_window.c) 70 |  |
| `~Quests_window()` | [`0xecf900`](../../linux/game/Quests_window/destroy_Quests_window.2.c) 41 | [`0x1009baac6`](../../mac/game/Quests_window/destroy_Quests_window.2.c) 75 |  |
