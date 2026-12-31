# Party_stack

**English** · [简体中文](Party_stack.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One row of a party: a number of men of the same troop, or one hero, free or captive.

| Item | Value |
|---|---|
| Size | `0x20` (32) bytes on Linux and macOS; `0x20` (32) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Party.stacks`](Party.md#f-stacks) |
| Fields | 8: 7 certain, 0 likely, 1 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-num_troops"></a>`num_troops` | Number of men, with the wounded. | certain | written by [`Party::check_sanity`](../../linux/game/Party/check_sanity.c), [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c); read by [`FUN_00e6b1f0`](../../linux/unnamed/FUN_00e6b1f0.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-troop_no"></a>`troop_no` | Troop. | certain | written by [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c), [`Map_event::simulate_battle`](../../linux/game/Map_event/simulate_battle.c); read by [`FUN_00e6b1f0`](../../linux/unnamed/FUN_00e6b1f0.c) |
| `0x8` | `0x8` | 4 | unsigned int | <a id="f-flags"></a>`flags` | Bit 0: prisoners. | certain | written by [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c), [`Map_event::simulate_battle`](../../linux/game/Map_event/simulate_battle.c); read by [`Party::count_members_in_stack`](../../linux/game/Party/count_members_in_stack.c) |
| `0xc` | `0xc` | 4 | int | <a id="f-num_spawned"></a>`num_spawned` | How many are in the current battle. | certain | written by [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c), [`Party::raise_stack_to_non_prisoner`](../../linux/game/Party/raise_stack_to_non_prisoner.c); read by [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c) |
| `0x10` | `0x10` | 4 | int | <a id="f-num_wounded"></a>`num_wounded` | How many are wounded. | certain | written by [`Party::check_sanity`](../../linux/game/Party/check_sanity.c), [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c); read by [`Party::check_sanity`](../../linux/game/Party/check_sanity.c) |
| `0x14` | `0x14` | 4 | int | <a id="f-num_upgradeable"></a>`num_upgradeable` | How many can be upgraded. | certain | written by [`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c), [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c); read by [`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c) |
| `0x18` | `0x18` | 4 | float | <a id="f-experience"></a>`experience` | Experience the row has gathered. | certain | written by [`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c), [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c); read by [`Party::add_experience_to_stack`](../../linux/game/Party/add_experience_to_stack.c) |
| `0x1c` | `0x1c` | 4 | int | <a id="f-unknown_0x1c"></a>`unknown_0x1c` | Moved along with the row when rows change places. | unknown | written by [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c), [`Party::raise_stack_to_non_prisoner`](../../linux/game/Party/raise_stack_to_non_prisoner.c); read by [`Party::replace_stacks_with_shifting_down`](../../linux/game/Party/replace_stacks_with_shifting_down.c) |
