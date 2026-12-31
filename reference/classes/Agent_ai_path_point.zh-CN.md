# Agent_ai_path_point

[English](Agent_ai_path_point.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

沿 AI 网格的路径上的一个点。

| 项目 | 内容 |
|---|---|
| 大小 | `0x18` (24) 字节，Linux 与 macOS；`0x10` (16) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent_ai.path_points`](Agent_ai.zh-CN.md#f-path_points) |
| 字段 | 2 个：确定 2，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 12 | rglTrueVec3 | <a id="f-position"></a>`position` | 该点的世界坐标，米。 | 确定 | 写：[`Agent::compute_path`](../../linux/game/Agent/compute_path.c)；读：[`Agent::compute_path`](../../linux/game/Agent/compute_path.c) |
| `0x10` | `0xc` | 8 | rglAI_mesh_edge\* | <a id="f-edge"></a>`edge` | 在该点跨过的 AI 网格边。 | 确定 | 写：[`Agent::compute_path`](../../linux/game/Agent/compute_path.c)；读：[`Agent::compute_path`](../../linux/game/Agent/compute_path.c) |
