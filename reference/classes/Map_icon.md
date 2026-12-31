# Map_icon

**English** · [简体中文](Map_icon.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

An icon of the campaign map, one entry of `map_icons.txt`.

| Item | Value |
|---|---|
| Size | `0x168` (360) bytes on Linux and macOS; `0x148` (328) on Windows |
| Base class | none |
| Virtual table | no |
| Fields | 7: 7 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-id"></a>`id` | Name, `icon_…`. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x98` | `0x90` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `mcn_…` flags. | certain | read by [`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `0xa0` | `0x94` | 152 | rglString | <a id="f-mesh_name"></a>`mesh_name` | Mesh. | certain | read by [`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `0x138` | `0x124` | 4 | float | <a id="f-scale"></a>`scale` | Scale. | certain | read by [`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `0x13c` | `0x128` | 4 | int | <a id="f-sound_no"></a>`sound_no` | Sound while it moves. | certain | read by [`Party::tick`](../../linux/game/Party/tick.c) |
| `0x140` | `0x12c` | 16 | rglVec3 | <a id="f-offset"></a>`offset` | Offset of the flag. | certain | read by [`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `0x150` | `0x13c` | 24 | Simple_trigger_list | <a id="f-triggers"></a>`triggers` | Its triggers. | certain | read by [`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
