# Animation_update_rec

[English](Animation_update_rec.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

从服务器收到的一次动画变化，保存到该显示的时刻。

| 项目 | 内容 |
|---|---|
| 大小 | `0x18` (24) 字节，Linux 与 macOS；`0x18` (24) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Mission.animation_update_recs`](Mission.zh-CN.md#f-animation_update_recs) |
| 字段 | 5 个：确定 0，推断 3，未知 2 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 8 | unsigned long long | <a id="f-frame_time"></a>`frame_time` | 生效时的场景时间。 | 推断 |  |
| `0x8` | `0x8` | 4 | int | <a id="f-action_no"></a>`action_no` | 要播放的动作。 | 推断 |  |
| `0xc` | `0xc` | 4 | int | <a id="f-action_channel_no"></a>`action_channel_no` | 通道：0 腿部，1 上半身。 | 推断 |  |
| `0x10` | `0x10` | 4 | int | <a id="f-unknown_0x10"></a>`unknown_0x10` | 未发现使用。 | 未知 |  |
| `0x14` | `0x14` | 4 | int | <a id="f-unknown_0x14"></a>`unknown_0x14` | 未发现使用。 | 未知 |  |
