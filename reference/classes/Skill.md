# Skill

**English** · [简体中文](Skill.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

[Structure](#structure) · [Fields](#fields)

<a id="structure"></a>
## Structure

A skill, one entry of `skills.txt`. The global array `skills` holds 42.

| Item | Value |
|---|---|
| Size | `0x1e0` (480) bytes on Linux and macOS; `0x1c4` (452) on Windows |
| Base class | none |
| Virtual table | no |
| Fields | 8: 0 certain, 5 likely, 3 unknown |

<a id="fields"></a>
### Fields

Offsets and sizes in bytes. The columns and the levels of confidence are explained in [Classes and structures](../structures.md#reading).

| Offset | Windows | Size | Type | Field | Meaning | Confidence | Basis |
|---|---|---:|---|---|---|---|---|
| `0x0` | `0x0` | 152 | rglString | <a id="f-description"></a>`description` | Description. | likely |  |
| `0x98` | `0x90` | 152 | rglString | <a id="f-name"></a>`name` | Name. | likely |  |
| `0x130` | `0x120` | 152 | rglString | <a id="f-id"></a>`id` | Name in scripts, `skl_…`. | likely |  |
| `0x1c8` | `0x1b0` | 4 | int | <a id="f-unknown_0x1c8"></a>`unknown_0x1c8` | Not seen in use. | unknown |  |
| `0x1cc` | `0x1b4` | 4 | int | <a id="f-max_level"></a>`max_level` | Highest level, at most 15. | likely |  |
| `0x1d0` | `0x1b8` | 4 | int | <a id="f-unknown_0x1d0"></a>`unknown_0x1d0` | Not seen in use. | unknown |  |
| `0x1d4` | `0x1bc` | 4 | int | <a id="f-unknown_0x1d4"></a>`unknown_0x1d4` | Not seen in use. | unknown |  |
| `0x1d8` | `0x1c0` | 4 | unsigned int | <a id="f-flags"></a>`flags` | `sf_…` flags: attribute it depends on, whether it works for the party. | likely |  |
