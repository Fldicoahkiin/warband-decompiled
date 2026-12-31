# Window_redirect

[English](Window_redirect.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

接下来要打开的窗口。

| 项目 | 内容 |
|---|---|
| 大小 | `0x8` (8) 字节，Linux 与 macOS；`0x8` (8) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 用于 | [`Game.window_redirects`](Game.zh-CN.md#f-window_redirects) |
| 字段 | 2 个：确定 2，推断 0，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 4 | int | <a id="f-window_type"></a>`window_type` | 窗口的种类。 | 确定 | 写：[`ZNSt6vectorI18Window_change_infoSaIS0_EE12emplace_backIIS0_EEEvDpOT_`](../../linux/third_party/_functions/ZNSt6vectorI18Window_change_infoSaIS0_EE12emplace_backIIS0_EEEvDpOT.c)；读：[`Map_window::activate`](../../linux/game/Map_window/activate.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-presentation_no"></a>`presentation_no` | 对应的界面脚本或对象。 | 确定 | 读：[`Tactical_window::check`](../../linux/game/Tactical_window/check.c) |
