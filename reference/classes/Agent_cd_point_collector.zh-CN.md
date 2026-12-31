# Agent_cd_point_collector

[English](Agent_cd_point_collector.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

单位移动时接收每个接触点的 Havok 对象。继承自 Havok 的 `hkpAllCdPointCollector`，其成员在前。

| 项目 | 内容 |
|---|---|
| 大小 | `0x230` (560) 字节，Linux 与 macOS；`0x1b0` (432) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 有，指针位于偏移 `0x0` |
| 用于 | [`Agent.cast_point_collector`](Agent.zh-CN.md#f-cast_point_collector), [`Agent.start_point_collector`](Agent.zh-CN.md#f-start_point_collector) |
| 字段 | 8 个：确定 5，推断 3，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | void\*\* | `vtable` | 指向虚函数表。 | 确定 | |
| `0x8` | `0x4` | 4 | float | <a id="f-early_out_distance"></a>`early_out_distance` | Havok：距离超过该值的接触点被忽略。 | 确定 | 写：[`Agent::do_dynamics_havok`](../../linux/game/Agent/do_dynamics_havok.c) |
| `0x10` | `0x8` | 8 | [hkpRootCdPoint](hkpRootCdPoint.zh-CN.md)\* | <a id="f-hits_data"></a>`hits_data` | Havok：已收集的接触点。 | 确定 | 读：[`Agent::~Agent`](../../linux/game/Agent/destroy_Agent.c) |
| `0x18` | `0xc` | 4 | int | <a id="f-num_hits"></a>`num_hits` | Havok：数量。 | 确定 | 写：[`Agent::~Agent`](../../linux/game/Agent/destroy_Agent.c), [`Agent::~Agent`](../../linux/game/Agent/destroy_Agent.2.c) |
| `0x1c` | `0x10` | 4 | int | <a id="f-hits_capacity"></a>`hits_capacity` | Havok：容量；最高几位为标志。 | 确定 | 读：[`Agent::~Agent`](../../linux/game/Agent/destroy_Agent.c) |
| `0x20` | `0x20` | 512 | [hkpRootCdPoint](hkpRootCdPoint.zh-CN.md)[8] | <a id="f-hits_storage"></a>`hits_storage` | Havok：前八个接触点的存储空间。 | 推断 |  |
| `0x220` | `0x1a0` | 1 | bool | <a id="f-is_bot"></a>`is_bot` | 单位是否由 AI 控制。 | 推断 | 写：[`Agent::create_havok_physics`](../../linux/game/Agent/create_havok_physics.c) |
| `0x221` | `0x1a1` | 1 | bool | <a id="f-is_horse"></a>`is_horse` | 单位是否为马。 | 推断 | 写：[`Agent::create_havok_physics`](../../linux/game/Agent/create_havok_physics.c) |
| `0x228` | `0x1a4` | 8 | [Agent](Agent.zh-CN.md)\* | <a id="f-agent"></a>`agent` | 所属单位。 | 确定 | 写：[`Agent::create_havok_physics`](../../linux/game/Agent/create_havok_physics.c) |
