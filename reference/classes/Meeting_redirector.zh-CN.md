# Meeting_redirector

[English](Meeting_redirector.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

玩家部队与其他部队相遇时如何处理：打开哪个菜单。全局只有一个，`meeting_redirector`。

| 项目 | 内容 |
|---|---|
| 大小 | `0xc` (12) 字节，Linux 与 macOS；`0xc` (12) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 字段 | 3 个：确定 1，推断 2，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 1 | bool | <a id="f-active"></a>`active` | 是否有待处理的相遇。 | 推断 | 写：[`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c)；读：[`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c) |
| `0x4` | `0x4` | 4 | int | <a id="f-map_event_no"></a>`map_event_no` | 遇到的战斗，没有时为 −1。 | 推断 |  |
| `0x8` | `0x8` | 4 | int | <a id="f-menu_no"></a>`menu_no` | 打开的菜单。 | 确定 | 读：[`Meeting_redirector::redirect`](../../linux/game/Meeting_redirector/redirect.c) |
