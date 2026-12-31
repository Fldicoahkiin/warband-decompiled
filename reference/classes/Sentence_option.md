# Sentence_option

**English** · [简体中文](Sentence_option.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A line that can be said now.

| Item | Value |
|---|---|
| Size | `0xa8` (168) bytes on Linux and macOS; `0x9c` (156) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Conversation_manager.player_options`](Conversation_manager.md#f-player_options), [`Conversation_manager.partner_options`](Conversation_manager.md#f-partner_options) |
| Fields | 4: 4 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-sentence_no"></a>`sentence_no` | The line. | certain | written by [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c); read by [`Conversation_window::refresh_conversation`](../../linux/game/Conversation_window/refresh_conversation.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-repeat_object"></a>`repeat_object` | Object it was repeated for. | certain | written by [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c); read by [`Conversation_manager::process_sentence`](../../linux/game/Conversation_manager/process_sentence.c) |
| `0x8` | `0x8` | 4 | unsigned int | <a id="f-flags"></a>`flags` | Flags of the line. | certain | written by [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c); read by [`Conversation_manager::get_sentence_option_flags`](../../linux/game/Conversation_manager/get_sentence_option_flags.c) |
| `0x10` | `0xc` | 152 | rglString | <a id="f-text"></a>`text` | Text with everything filled in. | certain | read by [`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
