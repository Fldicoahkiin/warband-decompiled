# Item_kind_variation

**English** · [简体中文](Item_kind_variation.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One mesh of an item kind and the modifiers it is used for.

| Item | Value |
|---|---|
| Size | `0xa0` (160) bytes on Linux and macOS; `0x98` (152) on Windows |
| Base class | none |
| Virtual table | no |
| Used in | [`Item_kind.variations`](Item_kind.md#f-variations) |
| Fields | 2: 2 certain, 0 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-mesh_name"></a>`mesh_name` | Name of the mesh. | certain | read by [`Item_kind::get_meta_mesh_for_modifier`](../../linux/game/Item_kind/get_meta_mesh_for_modifier.c) |
| `0x98` | `0x90` | 8 | unsigned long long | <a id="f-flags"></a>`flags` | Use of the mesh (`ixmesh_…`: carried, inventory, flying) and the modifiers it stands for. | certain | read by [`Item_kind::has_meta_mesh_for_modifier`](../../linux/game/Item_kind/has_meta_mesh_for_modifier.c) |
