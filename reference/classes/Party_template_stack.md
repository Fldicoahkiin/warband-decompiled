# Party_template_stack

**English** · [简体中文](Party_template_stack.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One row of a party template.

| Item | Value |
|---|---|
| Size | `0x10` (16) bytes on Linux and macOS; `0x10` (16) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Party_template.stacks`](Party_template.md#f-stacks) |
| Fields | 4: 4 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-troop_no"></a>`troop_no` | Troop, or −1 for an empty row. | certain | read by [`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-num_min_troops"></a>`num_min_troops` | Smallest number of men. | certain | read by [`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0x8` | `0x8` | 4 | int | <a id="f-num_max_troops"></a>`num_max_troops` | Largest number of men. | certain | read by [`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
| `0xc` | `0xc` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `pmf_…` flags, for example `pmf_is_prisoner`. | certain | read by [`Game::create_party_from_template`](../../linux/game/Game/create_party_from_template.c) |
