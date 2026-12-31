# hkpRootCdPoint

**English** · [简体中文](hkpRootCdPoint.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

Havok structure: one contact between two bodies.

| Item | Value |
|---|---|
| Size | `0x40` (64) bytes on Linux and macOS; `0x30` (48) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Agent_cd_point_collector.hits_data`](Agent_cd_point_collector.md#f-hits_data), [`Agent_cd_point_collector.hits_storage`](Agent_cd_point_collector.md#f-hits_storage) |
| Fields | 6: 0 certain, 6 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 16 | rglVec3 | <a id="f-contact_position"></a>`contact_position` | Where they touch. | likely |  |
| `0x10` | `0x10` | 16 | rglVec3 | <a id="f-contact_normal"></a>`contact_normal` | Direction between them; w is the distance. | likely |  |
| `0x20` | `0x20` | 8 | void\* | <a id="f-collidable_a"></a>`collidable_a` | First body. | likely |  |
| `0x28` | `0x24` | 4 | unsigned int | <a id="f-shape_key_a"></a>`shape_key_a` | Part of the first body. | likely |  |
| `0x30` | `0x28` | 8 | void\* | <a id="f-collidable_b"></a>`collidable_b` | Second body. | likely |  |
| `0x38` | `0x2c` | 4 | unsigned int | <a id="f-shape_key_b"></a>`shape_key_b` | Part of the second body. | likely |  |
