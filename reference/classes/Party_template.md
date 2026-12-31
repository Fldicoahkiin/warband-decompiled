# Party_template

**English** · [简体中文](Party_template.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A kind of party, one entry of `party_templates.txt`.

| Item | Value |
|---|---|
| Size | `0x1c8` (456) bytes on Linux and macOS; `0x1b0` (432) on Windows |
| Base class | none |
| Virtual table | no |
| Fields | 11: 11 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-name"></a>`name` | Name as shown. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x98` | `0x90` | 152 | rglString | <a id="f-id"></a>`id` | Name in scripts, `pt_…`. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x130` | `0x120` | 8 | unsigned long long | <a id="f-flags"></a>`flags` | `pf_…` flags and map icon. | certain | read by [`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x138` | `0x128` | 4 | int | <a id="f-menu_no"></a>`menu_no` | Menu that opens on meeting it. | certain | read by [`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x13c` | `0x12c` | 4 | int | <a id="f-faction_no"></a>`faction_no` | Faction. | certain | read by [`Map_window::describe_track`](../../linux/game/Map_window/describe_track.c) |
| `0x140` | `0x130` | 4 | int | <a id="f-personality"></a>`personality` | Courage and aggressiveness, as in [`Party.personality`](Party.md#f-personality). | certain | read by [`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x144` | `0x134` | 4 | int | <a id="f-num_parties_created"></a>`num_parties_created` | How many were made (`store_num_parties_created`). | certain | written by [`Game::start_new`](../../linux/game/Game/start_new.c), [`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c); read by [`save_current_game`](../../linux/game/_functions/save_current_game.c) |
| `0x148` | `0x138` | 4 | int | <a id="f-num_parties_destroyed"></a>`num_parties_destroyed` | How many were destroyed (`store_num_parties_destroyed`). | certain | written by [`Game::remove_party`](../../linux/game/Game/remove_party.c), [`Game::start_new`](../../linux/game/Game/start_new.c); read by [`Game::remove_party`](../../linux/game/Game/remove_party.c) |
| `0x14c` | `0x13c` | 4 | int | <a id="f-num_parties_destroyed_by_player"></a>`num_parties_destroyed_by_player` | How many by the player (`store_num_parties_destroyed_by_player`). | certain | written by [`Map_event::terminate`](../../linux/game/Map_event/terminate.c), [`Game::start_new`](../../linux/game/Game/start_new.c); read by [`Map_event::terminate`](../../linux/game/Map_event/terminate.c) |
| `0x150` | `0x140` | 96 | [Party_template_stack](Party_template_stack.md)[6] | <a id="f-stacks"></a>`stacks` | Its rows. | certain | read by [`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x1b0` | `0x1a0` | 24 | [Custom_data](Custom_data.md) | <a id="f-slots"></a>`slots` | Values set with `party_template_set_slot`. | certain | written by [`Game::load_state_of_party_templates`](../../linux/game/Game/load_state_of_party_templates.c), [`Game::start_new`](../../linux/game/Game/start_new.c); read by [`Game::load_state_of_party_templates`](../../linux/game/Game/load_state_of_party_templates.c) |
