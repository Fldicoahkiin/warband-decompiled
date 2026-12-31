# Item_modifier

[English](Item_modifier.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[数据结构](#structure) · [字段](#fields)

<a id="structure"></a>
## 数据结构

一种物品修正，例如生锈或大师之作；共 43 种，`imod_…`。

| 项目 | 内容 |
|---|---|
| 大小 | `0x138` (312) 字节，Linux 与 macOS；`0x128` (296) 字节，Windows |
| 基类 | 无 |
| 虚函数表 | 无 |
| 字段 | 4 个：确定 0，推断 4，未知 0 |

<a id="fields"></a>
### 字段

偏移与大小以字节计。表头各列和把握程度的说明见[《类与结构》](../structures.zh-CN.md#reading)。

| 偏移 | Windows | 大小 | 类型 | 字段 | 含义 | 把握 | 依据 |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-text"></a>`text` | 带 `%s` 的文字，`%s` 处为物品名称。 | 推断 |  |
| `0x98` | `0x90` | 152 | rglString | <a id="f-id"></a>`id` | 名称，`imod_…`。 | 推断 |  |
| `0x130` | `0x120` | 4 | float | <a id="f-price_factor"></a>`price_factor` | 价格倍数。 | 推断 |  |
| `0x134` | `0x124` | 4 | float | <a id="f-rarity"></a>`rarity` | 出现的频率。 | 推断 |  |
