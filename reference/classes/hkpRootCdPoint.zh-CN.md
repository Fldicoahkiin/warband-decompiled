# hkpRootCdPoint

[English](hkpRootCdPoint.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

Havok 结构：两个物体之间的一个接触点。

| 项目 | 内容 |
|---|---|
| 大小 | `0x40` (64) 字节，Linux 与 macOS；`0x30` (48) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent_cd_point_collector.hits_data`](Agent_cd_point_collector.zh-CN.md#f-hits_data), [`Agent_cd_point_collector.hits_storage`](Agent_cd_point_collector.zh-CN.md#f-hits_storage) |
| 字段 | 6 个：确定 0，推断 6，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 16 | rglVec3 | <a id="f-contact_position"></a>`contact_position` | 接触位置。 | 推断 |  |
| `0x10` | `0x10` | 16 | rglVec3 | <a id="f-contact_normal"></a>`contact_normal` | 接触方向；w 分量为距离。 | 推断 |  |
| `0x20` | `0x20` | 8 | void\* | <a id="f-collidable_a"></a>`collidable_a` | 第一个物体。 | 推断 |  |
| `0x28` | `0x24` | 4 | unsigned int | <a id="f-shape_key_a"></a>`shape_key_a` | 第一个物体的部件。 | 推断 |  |
| `0x30` | `0x28` | 8 | void\* | <a id="f-collidable_b"></a>`collidable_b` | 第二个物体。 | 推断 |  |
| `0x38` | `0x2c` | 4 | unsigned int | <a id="f-shape_key_b"></a>`shape_key_b` | 第二个物体的部件。 | 推断 |  |
