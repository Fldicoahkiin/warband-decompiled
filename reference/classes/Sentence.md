# Sentence

**English** · [简体中文](Sentence.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One line of dialogue, one entry of `conversation.txt`.

| Item | Value |
|---|---|
| Size | `0x328` (808) bytes on Linux and macOS; `0x2f4` (756) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Conversation_manager.sentences`](Conversation_manager.md#f-sentences) |
| Fields | 8: 8 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-text"></a>`text` | What is said. | certain | read by [`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-id"></a>`id` | Name of the line, `dlga_…`. | certain | read by [`Conversation_manager::update_current_sentence_text`](../../linux/game/Conversation_manager/update_current_sentence_text.c) |
| `0x130` | `0x120` | 4 | int | <a id="f-speaker"></a>`speaker` | Troop that says it in the low bits, with the flags `anyone`, `plyr`, `repeat_for_…`, `auto_proceed`, `other(…)`. | certain | read by [`Conversation_manager::process_partner_sentence`](../../linux/game/Conversation_manager/process_partner_sentence.c) |
| `0x134` | `0x124` | 4 | int | <a id="f-input_token_no"></a>`input_token_no` | Dialogue state in which it can be said. | certain | read by [`Conversation_manager::get_sentence_match`](../../linux/game/Conversation_manager/get_sentence_match.c) |
| `0x138` | `0x128` | 168 | Statement_block | <a id="f-conditions"></a>`conditions` | Conditions. | certain | written by [`Sentence::read`](../../linux/game/Sentence/read.c); read by [`Sentence::read`](../../linux/game/Sentence/read.c) |
| `0x1e0` | `0x1c4` | 168 | Statement_block | <a id="f-consequences"></a>`consequences` | Consequences. | certain | written by [`Sentence::read`](../../linux/game/Sentence/read.c); read by [`Sentence::read`](../../linux/game/Sentence/read.c) |
| `0x288` | `0x260` | 152 | rglString | <a id="f-voice_over_path"></a>`voice_over_path` | Sound file of the voice, or `NO_VOICEOVER`. | certain | read by [`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
| `0x320` | `0x2f0` | 4 | int | <a id="f-output_token_no"></a>`output_token_no` | Dialogue state that follows. | certain | read by [`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
