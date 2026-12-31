# Control_stream_element

[English](Control_stream_element.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

AI 已决定、等待反应时间过去的一份操作。

| 项目 | 内容 |
|---|---|
| 大小 | `0x30` (48) 字节，Linux 与 macOS；`0x30` (48) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Agent_ai.queued_actions`](Agent_ai.zh-CN.md#f-queued_actions) |
| 字段 | 2 个：确定 0，推断 2，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 40 | [Control_rec](Control_rec.zh-CN.md) | <a id="f-control"></a>`control` | 操作内容。 | 推断 |  |
| `0x28` | `0x28` | 8 | unsigned long long | <a id="f-frame_time"></a>`frame_time` | 生效时的场景时间。 | 推断 |  |
