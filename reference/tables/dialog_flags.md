# Speaker of a line

**English** · [简体中文](dialog_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The first number of a line in [`conversation.txt`](../formats/conversation.md): who says it, and how it behaves.

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00000fff` | `speaker` | Number of the troop that must stand opposite, or whose line it is; `anyone` (`0xfff`) for everybody. With `party_tpl` it is a party template. | [`Conversation_manager::get_sentence_match`](../../linux/game/Conversation_manager/get_sentence_match.c) |
| `0x00001000` | `repeat_for_factions` | The answer is offered once for each faction whose number passes the conditions. Bits 12 to 15 together are a number. `store_repeat_object` gives the number. | [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x00002000` | `repeat_for_parties` | Once for each party | [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x00003000` | `repeat_for_troops` | Once for each troop | [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x00004000` | `repeat_for_100` | For the numbers 0 to 99 | [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x00005000` | `repeat_for_1000` | For the numbers 0 to 999 | [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x00010000` | `plyr` | The player says it | [`Conversation_manager::get_sentence_match`](../../linux/game/Conversation_manager/get_sentence_match.c), [`Conversation_manager::get_utterer_id`](../../linux/game/Conversation_manager/get_utterer_id.c) |
| `0x00020000` | `party_tpl` | The low 12 bits are the template of the party met, not a troop | [`Conversation_manager::get_sentence_match`](../../linux/game/Conversation_manager/get_sentence_match.c) |
| `0x00040000` | `auto_proceed` | The line is not shown; its consequences run and the conversation goes on. | [`Conversation_manager::process_partner_sentence`](../../linux/game/Conversation_manager/process_partner_sentence.c), [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c), [`Conversation_manager::get_player_sentence_options`](../../linux/game/Conversation_manager/get_player_sentence_options.c) |
| `0x00080000` | `multi_line` | An answer that may take several lines | [`Conversation_window::refresh_conversation`](../../linux/game/Conversation_window/refresh_conversation.c) |
| `0xfff00000` | `other(n)` | Troop n says the line instead of the partner, for a third person in the conversation | [`Conversation_manager::get_utterer_id`](../../linux/game/Conversation_manager/get_utterer_id.c) |
