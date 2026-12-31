# Statement block

**English** · [简体中文](statements.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Every piece of compiled script is stored in the same shape: a count, then that many operations. Triggers, scripts, menus, dialogs and tableau materials all contain blocks of this kind.

| Item | Value |
|---|---|
| Written by | `process_operations.py, save_statement_block` |
| Used in | [Dialogs](conversation.md), [Game menus](menus.md), [Scripts](scripts.md), [Simple trigger list](simple_trigger_list.md), [Tableau materials](tableau_materials.md), [Trigger list](trigger_list.md) |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Statement_block::read(rglIO_Stream&)`](../../linux/game/Statement_block/read.c) | `0xeddc30` | `0x1008db332` | `0x4e02b0` | Reads one block. `Item_kind::read`, `Sentence::read` and `Game::load_module_data` hold inlined copies of it. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `num_statements` | whole number | Number of operations. 0 is an empty block. | `len(block)` | `Statement_block+0x08` | 0 … 11736 |
| `statement` | [record](#statement)<br>× `num_statements` | One operation. |  | `Statement_block+0x00`, 0x98 bytes each |  |

<a id="statement"></a>
### One `statement`

One operation.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `operation` | whole number, 32 bits | Operation number. The two highest bits are flags: `0x80000000` is `neg` (the result of the condition is reversed), `0x40000000` is `this_or_next` (this condition or the next one). | `statement[0]` | `+0x00` | 1 … 3221227790 |
| `num_params` | whole number | Number of parameters, 0 to 16. | `len(statement) - 1` | `+0x08` | 0 … 14 |
| `param` | whole number, 64 bits<br>× `num_params` | One parameter, a signed 64-bit whole number. Bits 56 to 63 hold the kind of reference (register, global variable, string, item and so on, see [value tags](../tables/value_tags.md)); the lower bits hold the number. A plain number has kind 0. | `statement[1:]` | `+0x10`, 8 bytes each | -2147483648 … 1801439850948198970 |

<a id="notes"></a>
## 3 Notes

- A statement has room for 16 parameters (0x98 bytes: operation at 0x00, count at 0x08, parameters at 0x10 to 0x8f, one more 32-bit field at 0x90 set to -1 when the block is made). The reader does not check the count, so a statement with more than 16 parameters overwrites the statement after it.
- The program matches `try_begin`, `else_try` and `try_end` when the block runs; the file holds no jump addresses.
