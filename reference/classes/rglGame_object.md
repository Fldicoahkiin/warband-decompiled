# rglGame_object

**English** · [简体中文](rglGame_object.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Base of [Party](Party.md): an object kept in a hashed list of the engine.

| Item | Value |
|---|---|
| Size | `0x10` (16) bytes on Linux and macOS; `0xc` (12) on Windows |
| Base class | none |
| Derived classes | [`Party`](Party.md) |
| Virtual table | yes, pointer at offset `0x0` |
| Fields | 2: 2 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | void\*\* | `vtable` | Pointer to the virtual table. | certain | |
| `0x8` | `0x4` | 4 | int | <a id="f-valid"></a>`valid` | Whether the place is in use: 0 free, 1 in use. | certain | written by [`Game::save_state_of_parties`](../../linux/game/Game/save_state_of_parties.c), [`rglHash_vector<Party>::read`](../../linux/third_party/rglHash_vector_Party/read.c); read by [`Party::get_visible_parties`](../../linux/game/Party/get_visible_parties.c) |
| `0xc` | `0x8` | 4 | int | <a id="f-no"></a>`no` | Its number, by which scripts know it. | certain | written by [`rglHash_vector<Party>::read`](../../linux/third_party/rglHash_vector_Party/read.c), [`Game::start_new`](../../linux/game/Game/start_new.c); read by [`FUN_00e6b750`](../../linux/unnamed/FUN_00e6b750.c) |
