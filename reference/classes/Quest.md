# Quest

**English** · [简体中文](Quest.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A quest, one entry of `quests.txt`.

| Item | Value |
|---|---|
| Size | `0xda0` (3,488) bytes on Linux and macOS; `0xcdc` (3,292) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Game.quests`](Game.md#f-quests) |
| Fields | 17: 15 certain, 0 likely, 2 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-title"></a>`title` | Title as written in the file. | certain | read by [`Quest::~Quest`](../../linux/game/Quest/destroy_Quest.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-description"></a>`description` | Description as written in the file. | certain | read by [`Quest::~Quest`](../../linux/game/Quest/destroy_Quest.c) |
| `0x130` | `0x120` | 152 | rglString | <a id="f-giver_name"></a>`giver_name` | Who gave it. | certain | read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x1c8` | `0x1b0` | 152 | rglString | <a id="f-cur_description"></a>`cur_description` | Description of the running quest (`setup_quest_text`). | certain | read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x260` | `0x240` | 152 | rglString | <a id="f-cur_title"></a>`cur_title` | Title of the running quest. | certain | read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x2f8` | `0x2d0` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `qf_…` flags. | certain | read by [`Quests_window::update_quest_description`](../../linux/game/Quests_window/update_quest_description.c) |
| `0x300` | `0x2d4` | 152 | rglString | <a id="f-id"></a>`id` | Name in scripts, `qst_…`. | certain | read by [`Quest::~Quest`](../../linux/game/Quest/destroy_Quest.c) |
| `0x398` | `0x364` | 4 | unsigned int | <a id="f-progression"></a>`progression` | State bits: active, concluded, succeeded, failed. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c), [`Game::start_quest`](../../linux/game/Game/start_quest.c); read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0x3a0` | `0x368` | 2504 | [Notes](Notes.md) | <a id="f-notes"></a>`notes` | Its page in the notes. | certain | written by [`Operation::run`](../../linux/game/Operation/run.c); read by [`Notes_window::create_window`](../../linux/game/Notes_window/create_window.c) |
| `0xd68` | `0xcb0` | 4 | int | <a id="f-troop"></a>`troop` | Troop of the quest. | certain | read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0xd6c` | `0xcb4` | 4 | int | <a id="f-item"></a>`item` | Item of the quest. | certain | read by [`Operation::run`](../../linux/game/Operation/run.c) |
| `0xd70` | `0xcb8` | 4 | int | <a id="f-number"></a>`number` | Number of the quest. | certain | read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0xd74` | `0xcbc` | 4 | int | <a id="f-giver_troop_no"></a>`giver_troop_no` | Troop that gave it (`quest_set_giver_troop` and others). | certain | written by [`Game::start_quest`](../../linux/game/Game/start_quest.c); read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0xd78` | `0xcc0` | 4 | float | <a id="f-start_date"></a>`start_date` | Hour of the campaign at which it began. | certain | written by [`Game::start_quest`](../../linux/game/Game/start_quest.c); read by [`Quests_window::update_quest_description`](../../linux/game/Quests_window/update_quest_description.c) |
| `0xd7c` | `0xcc4` | 4 | int | <a id="f-unknown_0xd7c"></a>`unknown_0xd7c` | Not seen in use. | unknown |  |
| `0xd80` | `0xcc8` | 4 | int | <a id="f-unknown_0xd80"></a>`unknown_0xd80` | Not seen in use. | unknown |  |
| `0xd88` | `0xccc` | 24 | [Custom_data](Custom_data.md) | <a id="f-slots"></a>`slots` | Values set with `quest_set_slot`. | certain | written by [`Game::load_state`](../../linux/game/Game/load_state.c); read by [`Game::load_state`](../../linux/game/Game/load_state.c) |
