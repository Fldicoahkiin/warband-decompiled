# Item_modifier

**English** · [简体中文](Item_modifier.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

One modifier, such as rusty or masterwork; 43 of them, `imod_…`.

| Item | Value |
|---|---|
| Size | `0x138` (312) bytes on Linux and macOS; `0x128` (296) on Windows |
| Base class | none |
| Virtual table | no |
| Fields | 4: 0 certain, 4 likely, 0 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-text"></a>`text` | Text with `%s` in place of the item name. | likely |  |
| `0x98` | `0x90` | 152 | rglString | <a id="f-id"></a>`id` | Name, `imod_…`. | likely |  |
| `0x130` | `0x120` | 4 | float | <a id="f-price_factor"></a>`price_factor` | Multiplier of the price. | likely |  |
| `0x134` | `0x124` | 4 | float | <a id="f-rarity"></a>`rarity` | How often it occurs. | likely |  |
