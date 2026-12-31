# Item_kind_variation

[English](Item_kind_variation.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

物品种类的一个网格，以及适用的修正。

| 项目 | 内容 |
|---|---|
| 大小 | `0xa0` (160) 字节，Linux 与 macOS；`0x98` (152) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Item_kind.variations`](Item_kind.zh-CN.md#f-variations) |
| 字段 | 2 个：确定 2，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-mesh_name"></a>`mesh_name` | 网格名称。 | 确定 | 读：[`Item_kind::get_meta_mesh_for_modifier`](../../linux/game/Item_kind/get_meta_mesh_for_modifier.c) |
| `0x98` | `0x90` | 8 | unsigned long long | <a id="f-flags"></a>`flags` | 网格的用途（`ixmesh_…`：携带、行囊、飞行）与适用的修正。 | 确定 | 读：[`Item_kind::has_meta_mesh_for_modifier`](../../linux/game/Item_kind/has_meta_mesh_for_modifier.c) |
