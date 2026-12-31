# Key settings — `controls.dat`

**English** · [简体中文](controls.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The keys the player chose. The file lies in the folder of the [settings](folders.md).

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Game_keys::load_controls()`](../../linux/game/Game_keys/load_controls.c) | `0xf076a0` | — | — | Reads the file. |
| [`Game_keys::save_controls() const`](../../linux/game/Game_keys/save_controls.c) | `0xf06090` | — | — | Writes the file. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. 

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `num_actions` | `i32` | Number of actions, 52. |  |
| `action` | [record](#action) × 52 | The keys of one [action](../tables/game_keys.md). | `Game_keys+0x00`, 8 bytes each |

<a id="action"></a>
### One `action`

The keys of one [action](../tables/game_keys.md).

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `key` | `i32` | First [key](../tables/keys.md), -1 for none. | `+0x00` |
| `second_key` | `i32` | Second key, -1 for none. | `+0x04` |

<a id="notes"></a>
## 3 Notes

- When the file is missing, or its first number is not 52, the [standard keys](../tables/game_keys.md) are used.
- The program always writes 420 bytes.
