# `Meta_mission` 的函数

**简体中文** · [English](Meta_mission.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md) · [这个类的数据](../classes/Meta_mission.zh-CN.md)

共 8 个函数，其中 7 个在 macOS 版、5 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `apply_mission_result(int, int)` | [`0xf1ffc0`](../../linux/game/Meta_mission/apply_mission_result.c) 1,523 | [`0x10093a670`](../../mac/game/Meta_mission/apply_mission_result.c) 958 | [`0x5af970`](../../windows/game/Meta_mission/apply_mission_result.c) 854 |
| `finalize_meta_mission()` | [`0xf10bc0`](../../linux/game/Meta_mission/finalize_meta_mission.c) 1,123 | [`0x10093b300`](../../mac/game/Meta_mission/finalize_meta_mission.c) 848 | [`0x592a40`](../../windows/game/Meta_mission/finalize_meta_mission.c) 834 |
| `finish_mission()` | [`0xf0fc00`](../../linux/game/Meta_mission/finish_mission.c) 1,478 | [`0x1009b78a6`](../../mac/game/Meta_mission/finish_mission.c) 1,287 | [`0x5a4970`](../../windows/game/Meta_mission/finish_mission.c) 830 |
| `process_party_mission_end(int)` | [`0xf0e4e0`](../../linux/game/Meta_mission/process_party_mission_end.c) 184 | [`0x1009b83e8`](../../mac/game/Meta_mission/process_party_mission_end.c) 151 |  |
| `select_side(int)` | [`0x105d630`](../../linux/game/Meta_mission/select_side.c) 1,295 | [`0x1009494ec`](../../mac/game/Meta_mission/select_side.c) 79 |  |
| `setup_conversation(int, int, int, int)` | [`0xfc0ff0`](../../linux/game/Meta_mission/setup_conversation.c) 2,709 | [`0x10093aa2e`](../../mac/game/Meta_mission/setup_conversation.c) 1,112 | [`0x5fba60`](../../windows/game/Meta_mission/setup_conversation.c) 1,032 |
| `start_encounter_2(int)` | [`0xf101e0`](../../linux/game/Meta_mission/start_encounter_2.c) 2,481 | [`0x1009fb5f4`](../../mac/game/Meta_mission/start_encounter_2.c) 786 | [`0x593de0`](../../windows/game/Meta_mission/start_encounter_2.c) 589 |
| `~Meta_mission()` | [`0xece850`](../../linux/game/Meta_mission/destroy_Meta_mission.c) 2 |  |  |
