# Map_icon

[English](Map_icon.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

大地图图标，对应 `map_icons.txt` 中的一条。

| 项目 | 内容 |
|---|---|
| 大小 | `0x168` (360) 字节，Linux 与 macOS；`0x148` (328) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 字段 | 7 个：确定 7，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-id"></a>`id` | 名称，`icon_…`。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
| `0x98` | `0x90` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `mcn_…` 标志。 | 确定 | 读：[`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `0xa0` | `0x94` | 152 | rglString | <a id="f-mesh_name"></a>`mesh_name` | 网格名称。 | 确定 | 读：[`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `0x138` | `0x124` | 4 | float | <a id="f-scale"></a>`scale` | 缩放。 | 确定 | 读：[`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `0x13c` | `0x128` | 4 | int | <a id="f-sound_no"></a>`sound_no` | 移动时的声音。 | 确定 | 读：[`Party::tick`](../../linux/game/Party/tick.c) |
| `0x140` | `0x12c` | 16 | rglVec3 | <a id="f-offset"></a>`offset` | 旗帜的偏移。 | 确定 | 读：[`Party::setup_party_icon`](../../linux/game/Party/setup_party_icon.c) |
| `0x150` | `0x13c` | 24 | Simple_trigger_list | <a id="f-triggers"></a>`triggers` | 触发器。 | 确定 | 读：[`RestartCleanup`](../../linux/game/_functions/RestartCleanup.c) |
