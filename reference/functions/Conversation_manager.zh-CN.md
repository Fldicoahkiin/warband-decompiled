# `Conversation_manager` 的函数

**简体中文** · [English](Conversation_manager.md) · [全部类](README.zh-CN.md) · [参考手册](../README.zh-CN.md) · [这个类的数据](../classes/Conversation_manager.zh-CN.md)

共 15 个函数，其中 5 个在 macOS 版、12 个在 Windows 版中找到对应。

每格是地址和字节数，地址链接到代码。`?` 表示配对只有一种依据。空格表示在该平台上没有找到对应的函数，多数情况是编译器把它直接写进了调用它的函数。

| 函数 | Linux | macOS | Windows |
|---|---:|---:|---:|
| `get_non_utterer_id()` | [`0x1015190`](../../linux/game/Conversation_manager/get_non_utterer_id.c) 42 |  |  |
| `get_player_sentence_options(int&)` | [`0x1015b30`](../../linux/game/Conversation_manager/get_player_sentence_options.c) 120 |  | [`0x4e0140`](../../windows/game/Conversation_manager/get_player_sentence_options.c) 118 |
| `get_sentence_match(int, bool)` | [`0x1014fa0`](../../linux/game/Conversation_manager/get_sentence_match.c) 370 |  | [`0x4dfcd0`](../../windows/game/Conversation_manager/get_sentence_match.c) 144 |
| `get_sentence_option_flags(int)` | [`0x1015bd0`](../../linux/game/Conversation_manager/get_sentence_option_flags.c) 16 |  | [`0x4df980`](../../windows/game/Conversation_manager/get_sentence_option_flags.c) 17 ? |
| `get_sentence_option_text(int)` | [`0x1015bb0`](../../linux/game/Conversation_manager/get_sentence_option_text.c) 30 |  |  |
| `get_sentence_options(Sentence_option*, int, int&, bool)` | [`0x1015460`](../../linux/game/Conversation_manager/get_sentence_options.c) 1,343 | [`0x100908eca`](../../mac/game/Conversation_manager/get_sentence_options.c) 1,080 | [`0x4dfe10`](../../windows/game/Conversation_manager/get_sentence_options.c) 578 |
| `get_utterer_id()` | [`0x1015130`](../../linux/game/Conversation_manager/get_utterer_id.c) 73 | [`0x100909754`](../../mac/game/Conversation_manager/get_utterer_id.c) 88 | [`0x4df8d0`](../../windows/game/Conversation_manager/get_utterer_id.c) 66 |
| `get_window_change()` | [`0x1014f60`](../../linux/game/Conversation_manager/get_window_change.c) 52 |  | [`0x4e0060`](../../windows/game/Conversation_manager/get_window_change.c) 51 |
| `play_voiceover_if_available()` | [`0x1015be0`](../../linux/game/Conversation_manager/play_voiceover_if_available.c) 2 |  | [`0x4df9a0`](../../windows/game/Conversation_manager/play_voiceover_if_available.c) 1 ? |
| `process_partner_sentence()` | [`0xee2250`](../../linux/game/Conversation_manager/process_partner_sentence.c) 166 | [`0x100908e36`](../../mac/game/Conversation_manager/process_partner_sentence.c) 148 | [`0x4e0640`](../../windows/game/Conversation_manager/process_partner_sentence.c) 111 |
| `process_sentence(Sentence_option const&)` | [`0x10153f0`](../../linux/game/Conversation_manager/process_sentence.c) 109 |  | [`0x4e00a0`](../../windows/game/Conversation_manager/process_sentence.c) 160 |
| `read(rglIO_Stream&, int const&)` | [`0x1016200`](../../linux/game/Conversation_manager/read.c) 492 |  | [`0x4dfc20`](../../windows/game/Conversation_manager/read.c) 162 ? |
| `start_new(int, int, int, int, bool)` | [`0x10159f0`](../../linux/game/Conversation_manager/start_new.c) 293 | [`0x100908d9c`](../../mac/game/Conversation_manager/start_new.c) 154 | [`0x4e01c0`](../../windows/game/Conversation_manager/start_new.c) 201 |
| `update_current_sentence_text()` | [`0x10151d0`](../../linux/game/Conversation_manager/update_current_sentence_text.c) 477 | [`0x100909318`](../../mac/game/Conversation_manager/update_current_sentence_text.c) 389 | [`0x4dfd60`](../../windows/game/Conversation_manager/update_current_sentence_text.c) 161 |
| `~Conversation_manager()` | [`0xed2440`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) 266 |  |  |
