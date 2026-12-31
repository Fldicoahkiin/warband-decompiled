# 语句的说话人

[English](dialog_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`conversation.txt`](../formats/conversation.zh-CN.md) 里每条语句的第一个数：由谁说，以及这句话的特性。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00000fff` | `speaker` | 必须是哪个兵种在对面、或由谁说的编号；`anyone`（`0xfff`）表示任何人。带 `party_tpl` 时是部队模板的编号。 | [`Conversation_manager::get_sentence_match`](../../linux/game/Conversation_manager/get_sentence_match.c) |
| `0x00001000` | `repeat_for_factions` | 对每个满足条件的阵营各出现一次。第 12 到 15 位合起来是一个数。`store_repeat_object` 取得当前的编号。 | [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x00002000` | `repeat_for_parties` | 对每支部队各出现一次 | [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x00003000` | `repeat_for_troops` | 对每个兵种各出现一次 | [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x00004000` | `repeat_for_100` | 对 0 到 99 各出现一次 | [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x00005000` | `repeat_for_1000` | 对 0 到 999 各出现一次 | [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x00010000` | `plyr` | 由玩家说 | [`Conversation_manager::get_sentence_match`](../../linux/game/Conversation_manager/get_sentence_match.c), [`Conversation_manager::get_utterer_id`](../../linux/game/Conversation_manager/get_utterer_id.c) |
| `0x00020000` | `party_tpl` | 低 12 位是所遇部队的模板，不是兵种 | [`Conversation_manager::get_sentence_match`](../../linux/game/Conversation_manager/get_sentence_match.c) |
| `0x00040000` | `auto_proceed` | 不显示这一句，执行它的结果并继续对话。 | [`Conversation_manager::process_partner_sentence`](../../linux/game/Conversation_manager/process_partner_sentence.c), [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c), [`Conversation_manager::get_player_sentence_options`](../../linux/game/Conversation_manager/get_player_sentence_options.c) |
| `0x00080000` | `multi_line` | 可以占多行的回答 | [`Conversation_window::refresh_conversation`](../../linux/game/Conversation_window/refresh_conversation.c) |
| `0xfff00000` | `other(n)` | 由兵种 n 而不是对话的另一方说这一句，用于第三个人插话 | [`Conversation_manager::get_utterer_id`](../../linux/game/Conversation_manager/get_utterer_id.c) |
