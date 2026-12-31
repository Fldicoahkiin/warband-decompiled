# Conversation_manager

**English** · [简体中文](Conversation_manager.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

All dialogue lines and the conversation going on. One global object, `conversation_man`.

| Item | Value |
|---|---|
| Size | `0x540d0` (344,272) bytes on Linux and macOS; `0x4e0bc` (319,676) on Windows |
| Base class | none |
| Virtual table | no |
| Fields | 14: 14 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-num_sentences"></a>`num_sentences` | Number of lines in `conversation.txt`. | certain | read by [`Conversation_manager::get_sentence_options`](../../linux/game/Conversation_manager/get_sentence_options.c) |
| `0x8` | `0x4` | 8 | [Sentence](Sentence.md)\* | <a id="f-sentences"></a>`sentences` | The lines. | certain | written by [`Conversation_manager::read`](../../linux/game/Conversation_manager/read.c); read by [`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
| `0x10` | `0x8` | 4 | int | <a id="f-active_token_no"></a>`active_token_no` | Dialogue state reached. | certain | written by [`Conversation_manager::process_sentence`](../../linux/game/Conversation_manager/process_sentence.c), [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c); read by [`Conversation_manager::get_window_change`](../../linux/game/Conversation_manager/get_window_change.c) |
| `0x14` | `0xc` | 4 | int | <a id="f-conversation_partner_troop_no"></a>`conversation_partner_troop_no` | Troop the player talks to. | certain | written by [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c); read by [`Conversation_window::activate`](../../linux/game/Conversation_window/activate.c) |
| `0x18` | `0x10` | 4 | int | <a id="f-conversation_partner_party_no"></a>`conversation_partner_party_no` | Its party, or −1. | certain | written by [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c); read by [`Conversation_window::check`](../../linux/game/Conversation_window/check.c) |
| `0x1c` | `0x14` | 4 | int | <a id="f-conversation_partner_agent_no"></a>`conversation_partner_agent_no` | Its agent, or −1. | certain | written by [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c); read by [`Conversation_window::refresh_camera`](../../linux/game/Conversation_window/refresh_camera.c) |
| `0x20` | `0x18` | 4 | int | <a id="f-conversation_speaker_agent_no"></a>`conversation_speaker_agent_no` | Agent speaking now, or −1. | certain | written by [`Conversation_manager::process_sentence`](../../linux/game/Conversation_manager/process_sentence.c), [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c); read by [`Conversation_window::refresh_camera`](../../linux/game/Conversation_window/refresh_camera.c) |
| `0x24` | `0x1c` | 4 | int | <a id="f-cur_sentence_no"></a>`cur_sentence_no` | Line being spoken, or −1. | certain | written by [`Conversation_manager::process_sentence`](../../linux/game/Conversation_manager/process_sentence.c), [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c); read by [`Conversation_manager::get_utterer_id`](../../linux/game/Conversation_manager/get_utterer_id.c) |
| `0x28` | `0x20` | 4 | int | <a id="f-repeat_object"></a>`repeat_object` | Object of the repeated answer that was chosen. | certain | written by [`Conversation_manager::process_sentence`](../../linux/game/Conversation_manager/process_sentence.c), [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c) |
| `0x2c` | `0x24` | 4 | int | <a id="f-num_options"></a>`num_options` | Number of answers offered. | certain | written by [`Conversation_manager::get_player_sentence_options`](../../linux/game/Conversation_manager/get_player_sentence_options.c) |
| `0x30` | `0x28` | 172032 | [Sentence_option](Sentence_option.md)[1024] | <a id="f-player_options"></a>`player_options` | Answers the player can choose from. | certain | read by [`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
| `0x2a030` | `0x27028` | 172032 | [Sentence_option](Sentence_option.md)[1024] | <a id="f-partner_options"></a>`partner_options` | Lines the other side could say. | certain | read by [`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
| `0x54030` | `0x4e028` | 1 | bool | <a id="f-in_meta_mission"></a>`in_meta_mission` | Whether the conversation belongs to an encounter. | certain | written by [`Conversation_manager::start_new`](../../linux/game/Conversation_manager/start_new.c); read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0x54038` | `0x4e02c` | 152 | rglString | <a id="f-speaker_text"></a>`speaker_text` | Text being shown. | certain | read by [`Conversation_manager::~Conversation_manager`](../../linux/game/Conversation_manager/destroy_Conversation_manager.c) |
