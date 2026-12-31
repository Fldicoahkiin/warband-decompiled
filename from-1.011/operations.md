# Script operations: 1.011 and 1.174

**English** · [简体中文](operations.zh-CN.md) · [Contents](README.md)

This document compares every script operation of *Mount & Blade* 1.011 with *Warband* 1.174. All of them are also in [operations.csv](operations.csv), which opens in Excel.

[1 Summary](#summary) · [2 How to read this document](#reading) · [3 Same number, other operation](#moved) · [4 Values and control flow](#flow) · [5 Behaves differently](#changed) · [6 Takes more parameters or values](#extended) · [7 Limits](#limits) · [8 Recognized but without the expected effect](#works) · [9 Game keys](#keys) · [10 Orders](#orders) · [11 Operations without an official name](#names) · [12 Added in 1.174](#added) · [13 Unchanged](#unchanged) · [14 Not checked](#unchecked)

<a id="summary"></a>
## 1 Summary

| Group | Operations |
|---|---|
| Handled by 1.011, control flow excluded | 591 |
| Handled by 1.174, control flow excluded | 1043 |
| In both: unchanged; 104 of them compared at the entry only, see [Section 14](#unchecked) | 454 |
| In both: same number, other operation | 3 |
| In both: behaves differently | 83 |
| In both: takes more parameters or values | 19 |
| In both: a limit changed | 29 |
| In both: works only in 1.174 | 1 |
| In both: does not do what its name says | 2 |
| Added in 1.174 | 452 |
| Removed | 0 |

- **No operation was removed.** Every number 1.011 handles is still handled.
- **Three numbers mean something else**: 713, 715 and 716. A module compiled for 1.011 calls the wrong operations in Warband until it is compiled again, see [section 3](#moved).
- **Game keys were renumbered** from 8 upwards, see [section 9](#keys).
- The largest changes in behaviour concern visitors at entry points, party rows, divisions and orders, merchandise, and screens opened from scripts.

<a id="reading"></a>
## 2 How to read this document

**Sources.** For 1.011: the reconstructed source of [mountandblade-decomp](https://github.com/NoahBPeterson/mountandblade-decomp), file [operation_execute.cpp](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp). For 1.174: the machine code of the Linux version. Its operation interpreter is one function of 157 kB that the decompiler does not finish, so each operation was read from the disassembly.

**Basis.** Each row links to the line in that source file (`L2552`) and the address of the operation in the Linux program (`0x1042a94`), with one of two marks:

- `read`: the operation itself and the functions that decide its result were read. For shared operations, in both programs.
- `handler`: the operation itself was read, but it hands the work to a function of which only the name and the parameters were compared. A difference inside that function would not show here. They are listed in [section 14](#unchecked).

**Parameters** are quoted from `header_operations.py` of the official module system 1.171. `—` means that the header lists none.

**Platforms.** The behaviour of 1.174 was read in the Linux version. Operations 58, 370 to 372 and 477 differ between Windows, macOS and Linux, see [DIFFERENCES](../DIFFERENCES.md#operations).

<a id="moved"></a>
## 3 Same number, other operation

Three operations moved up by one number to make room for two new ones:

| Operation | 1.011 | 1.174 |
|---|---|---|
| `position_is_behind_position` | 713 | 714 |
| `position_transform_position_to_parent` | 715 | 716 |
| `position_transform_position_to_local` | 716 | 717 |

Compiled modules contain numbers only. Compile a 1.011 module again with the headers of the Warband module system; otherwise 713 and 715 overwrite their first parameter with a distance, and 716 converts in the wrong direction.

| No. | Operation | 1.011 | 1.174 | Basis |
|---|---|---|---|---|
| <a id="op-713"></a>713 | `get_sq_distance_between_positions_in_meters` | `position_is_behind_position`: condition, true when the first position lies behind the second. | `get_sq_distance_between_positions_in_meters`: stores a squared distance into the first parameter. The old operation is now 714. | read · [L2575](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2575) `0x104d158` |
| <a id="op-715"></a>715 | `get_sq_distance_between_position_heights` | `position_transform_position_to_parent`: local position to world position. | `get_sq_distance_between_position_heights`: stores the squared difference in height, in m² × 100. The old operation is now 716. | read · [L2582](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2582) `0x104c380` |
| <a id="op-716"></a>716 | `position_transform_position_to_parent` | `position_transform_position_to_local`: world position to local position. | `position_transform_position_to_parent`, **the opposite direction**. The old operation is now 717. | read · [L2586](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2586) `0x104c2e0` |

<a id="flow"></a>
## 4 Values and control flow

| Subject | 1.011 | 1.174 | Basis | Confidence |
|---|---|---|---|---|
| Global variables | **32 bits.** Only the lower half of a value is stored and read back | 64 bits | 1.011 `0x493db0`, `0x48d690`; 1.174 `0x1029dc0`, `0x1029ea0` | certain |
| Registers, local variables, slots | 64 bits | unchanged | 1.011 `0x49d500`, `0x49d650`; 1.174 `0x1029dc0`, `0x1029ea0` | certain |
| Number of registers of each kind (numbers, positions, strings) | 128 | unchanged | 1.011 `0x49cd00`; 1.174 `0x1029b40` | certain |
| Local variables per script | 128 | unchanged | 1.011 `0x4b0940`; 1.174 `0x1054aa0` | certain |
| Reading a register or variable that does not exist | Script error, value 0 | Global variables: value 0 without an error. Registers and local variables are not checked | 1.011 `0x49d650`; 1.174 `0x1029ea0` | certain |
| Scripts calling scripts | 256 levels | unchanged | 1.011 `0x4b0940`; 1.174 `0x1054aa0` | certain |
| Nested `try` blocks | 128 levels | unchanged | 1.011 `0x49f7c0`; 1.174 `0x1054aa0` | certain |
| Upper end of `try_for_range` | Read again in every round | unchanged | 1.011 `0x49d7f0`; 1.174 `0x102a690` | certain |
| Loop variable of `try_for_range` | Counted in 32 bits | unchanged | 1.011 `0x49f7c0`; 1.174 `0x102a820` | certain |
| A script whose last condition fails | `call_script` fails as well, and the caller stops | unchanged | 1.011 `0x4b0940`; 1.174 `0x1054aa0` | certain |
| `val_min`, `val_max`, `val_clamp` | Compare 32 bits | unchanged | 1.011 [operation_execute.cpp:5498](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5498); 1.174 `0x103eb95` | certain |
| Stepping through a script | Built-in debugger: stop at a line, step, continue | The settings remain, but the interpreter does not act on them | 1.011 `0x4b0940`; 1.174 `0x1054aa0` | certain |

| No. | Operation | 1.011 | 1.174 | Basis |
|---|---|---|---|---|
| <a id="op-12"></a>12 | `try_for_agents` | Walks through every agent in the mission. | Two optional parameters were added, a position register and a radius (fixed point). With both given, only agents within the radius are visited. Position register 0 is treated as not given. | read · `0x1054aa0` |

<a id="changed"></a>
## 5 Behaves differently

Scripts that rely on the old behaviour have to be changed.

| No. | Operation | 1.011 | 1.174 | Basis |
|---|---|---|---|---|
| <a id="op-70"></a>70 | `key_is_down` | True while the key is held. | The same, except that it is always false while the script console is open. | read · [L2142](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2142) `0x1042460` |
| <a id="op-71"></a>71 | `key_clicked` | True in the frame in which the key goes down. | The same, except that it is always false while the script console is open. | read · [L2146](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2146) `0x1042520` |
| <a id="op-72"></a>72 | `game_key_is_down` | 37 game keys, numbers 0 to 36. | 52 game keys, numbers 0 to 51. **The numbers from 8 upwards mean other keys**, see [Game keys](#keys). Always false while the script console is open. | read · [L2150](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2150) `0x1042190` |
| <a id="op-73"></a>73 | `game_key_clicked` | 37 game keys, numbers 0 to 36. | 52 game keys, numbers 0 to 51. **The numbers from 8 upwards mean other keys**, see [Game keys](#keys). Always false while the script console is open. | read · [L2154](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2154) `0x10420f8` |
| <a id="op-101"></a>101 | `hero_can_join` | Main party (0): succeeds when the companion limit leaves room and fewer than 32 companion rows are in use. Other parties: succeeds when fewer than 32 companion rows are in use. | Main party: only the companion limit counts. Other parties: always succeeds. | read · [L2183](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2183) `0x1041e91` |
| <a id="op-102"></a>102 | `hero_can_join_as_prisoner` | Main party (0): succeeds when the prisoner limit leaves room and fewer than 32 prisoner rows are in use. Other parties: succeeds when fewer than 32 prisoner rows are in use. | Main party: only the prisoner limit counts. Other parties: always succeeds. | read · [L2202](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2202) `0x1041de8` |
| <a id="op-103"></a>103 | `party_can_join` | Besides the size limits, checks that the receiving party has free rows (32 for companions, 32 for prisoners) for every troop kind it does not have yet. | Checks the size limits only. | read · [L2220](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2220) `0x1041db0` |
| <a id="op-104"></a>104 | `party_can_join_as_prisoner` | Besides the size limits, checks that the receiving party has free rows (32 for companions, 32 for prisoners) for every troop kind it does not have yet. | Checks the size limits only. | read · [L2226](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2226) `0x1041d72` |
| <a id="op-105"></a>105 | `troops_can_join` | Succeeds when the companion limit has room for that many and at least one of the 32 companion rows is free. | Only the companion limit counts. | read · [L2232](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2232) `0x1041cd0` |
| <a id="op-106"></a>106 | `troops_can_join_as_prisoner` | Succeeds when the prisoner limit has room for that many and at least one of the 32 prisoner rows is free. | Only the prisoner limit counts. | read · [L2246](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2246) `0x1041c38` |
| <a id="op-107"></a>107 | `party_can_join_party` | Besides the size limits, checks that the receiving party has free rows (32 for companions, 32 for prisoners) for every troop kind it does not have yet. | Checks the size limits only. | read · [L2260](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2260) `0x1041be0` |
| <a id="op-504"></a>504 | `party_template_set_slot` | The slot number must be below the **number of party templates**; higher slots are silently not written. Reading (524, 544, 564) has no such limit. | Slots 0 to 1,048,575, as for every other kind of slot. | read · [L2377](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2377) `0x1049fa0` |
| <a id="op-900"></a>900 | `start_presentation` | Remembers one pending screen. When a script asks for several, only the last one opens. | Puts the screen on a stack. The last one asked for opens first; the others stay on the stack and open after it. | read · [L2720](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2720) `0x1048e70` |
| <a id="op-920"></a>920 | `overlay_set_text` | The overlay number is used without a check. | An overlay number that does not exist raises a script error and is ignored. | handler · [L2773](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2773) `0x1048360` |
| <a id="op-921"></a>921 | `overlay_set_color` | as [920](#op-920) | as [920](#op-920) | handler · [L2777](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2777) `0x1048320` |
| <a id="op-922"></a>922 | `overlay_set_alpha` | as [920](#op-920) | as [920](#op-920) | handler · [L2781](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2781) `0x10482e0` |
| <a id="op-923"></a>923 | `overlay_set_hilight_color` | as [920](#op-920) | as [920](#op-920) | handler · [L2785](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2785) `0x10482a0` |
| <a id="op-924"></a>924 | `overlay_set_hilight_alpha` | as [920](#op-920) | as [920](#op-920) | handler · [L2789](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2789) `0x1048260` |
| <a id="op-925"></a>925 | `overlay_set_size` | as [920](#op-920) | as [920](#op-920) | handler · [L2793](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2793) `0x1048200` |
| <a id="op-926"></a>926 | `overlay_set_position` | as [920](#op-920) | as [920](#op-920) | handler · [L2797](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2797) `0x10481a0` |
| <a id="op-927"></a>927 | `overlay_set_val` | as [920](#op-920) | as [920](#op-920) | handler · [L2801](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2801) `0x1048158` |
| <a id="op-928"></a>928 | `overlay_set_boundaries` | as [920](#op-920) | as [920](#op-920) | handler · [L2805](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2805) `0x1048110` |
| <a id="op-929"></a>929 | `overlay_set_area_size` | as [920](#op-920) | as [920](#op-920) | handler · [L2809](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2809) `0x1048028` |
| <a id="op-930"></a>930 | `overlay_set_mesh_rotation` | as [920](#op-920) | as [920](#op-920) | handler · [L2814](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2814) `0x10493f0` |
| <a id="op-931"></a>931 | `overlay_add_item` | as [920](#op-920) | as [920](#op-920) | handler · [L2818](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2818) `0x1049320` |
| <a id="op-932"></a>932 | `overlay_animate_to_color` | as [920](#op-920) | as [920](#op-920) | read · [L2822](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2822) `0x1049270` |
| <a id="op-933"></a>933 | `overlay_animate_to_alpha` | as [920](#op-920) | as [920](#op-920) | read · [L2827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2827) `0x10491c0` |
| <a id="op-934"></a>934 | `overlay_animate_to_highlight_color` | as [920](#op-920) | as [920](#op-920) | read · [L2831](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2831) `0x1049110` |
| <a id="op-935"></a>935 | `overlay_animate_to_highlight_alpha` | as [920](#op-920) | as [920](#op-920) | read · [L2835](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2835) `0x1049060` |
| <a id="op-936"></a>936 | `overlay_animate_to_size` | as [920](#op-920) | as [920](#op-920) | read · [L2839](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2839) `0x1048f90` |
| <a id="op-937"></a>937 | `overlay_animate_to_position` | as [920](#op-920) | as [920](#op-920) | read · [L2843](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2843) `0x1048ec0` |
| <a id="op-1263"></a>1263 | `set_visitor` | Entry points 0 to 63. Each entry point holds one troop, so **a second call replaces the first**. | Entry points 0 to 127. Each entry point holds a queue, so **every call adds one more visitor**. -1 empties the queue. | read · [L3317](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3317) `0x1045cb8` |
| <a id="op-1264"></a>1264 | `set_visitors` | Entry points 0 to 63. Replaces the entry point's troop and number. | Entry points 0 to 127. Adds that many visitors to the entry point's queue; different troops can share one entry point. | read · [L3331](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3331) `0x1045ba8` |
| <a id="op-1265"></a>1265 | `add_visitors_to_current_scene` | Entry points 0 to 63. Replaces the entry point's troop and number, and raises the number the mission still has to spawn there. | Entry points 0 to 127. Adds the visitors to the queue together with two new parameters, team and group, which count in multiplayer only. | read · [L3341](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3341) `0x1045a10` |
| <a id="op-1512"></a>1512 | `troop_add_merchandise` | Draws item kinds at random, up to 10,000 times. Each kind of the right type comes in with a chance of abundance × probability ÷ 100 (above 1 it may come several times) and goes into a **random inventory slot, replacing what is there** unless that is a unique item. | Draws from the kinds of the right type, weighted by abundance × probability, and puts each item into the **first free slot**. Nothing is replaced. | read · [L3531](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3531) `0x10450a0` |
| <a id="op-1528"></a>1528 | `troop_add_gold` | A negative amount can leave the troop with negative gold. | The result never falls below 0. For the player it may also unlock an achievement (100,000 denars). | read · [L3562](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3562) `0x1045360` |
| <a id="op-1539"></a>1539 | `troop_loot_troop` | Copies items marked "always loot", then draws 10 times from the troop's inventory slots. A draw succeeds with probability min(1, 10 × (level + 10) ÷ value) × the given percentage. | Copies "always loot" items, then draws 10 times from the first 50 slots, worn equipment included. A draw succeeds with probability 20 ÷ (value^0.8 + 20) × the given percentage; the troop's level no longer matters. | read · [L3679](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3679) `0x1043e38` |
| <a id="op-1625"></a>1625 | `party_get_position` | Stores the position. The rotation is the default one. | Also stores the direction the party faces. | read · [L3916](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3916) `0x1044c30` |
| <a id="op-1626"></a>1626 | `party_set_position` | Moves the party. | Also turns the party to the direction the position faces. | handler · [L3922](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3922) `0x1044af0` |
| <a id="op-1633"></a>1633 | `party_get_free_companions_capacity` | 0 when the 32 companion rows are full. A party above its limit gives a negative number. | The limit minus the number present, never below 0. | read · [L3955](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3955) `0x10447c0` |
| <a id="op-1634"></a>1634 | `party_get_free_prisoners_capacity` | 0 when the 32 prisoner rows are full. | The limit minus the number present; negative when the party is above its limit. | read · [L3969](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3969) `0x1044e38` |
| <a id="op-1639"></a>1639 | `party_set_ai_initiative` | **Does not work as described**: the value stored is the party number (0 to 100, ÷ 100), not the second parameter. | Stores the second parameter, 0 to 100, ÷ 100. | read · [L3983](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3983) `0x1044310` |
| <a id="op-1711"></a>1711 | `agent_set_position` | Moves the agent; its direction stays. | Also turns the agent to the direction the position faces. | handler · [L4355](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4355) `0x103cf50` |
| <a id="op-1771"></a>1771 | `agent_set_team` | Accepts any number. A team without a leader takes this agent as its leader. | Accepts -1 to 7. In single player the agent's group changes to the same number. The agent is then offered to the divisions of the new team as their leader, by the rule of [1793](#op-1793). | read · [L4555](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4555) `0x103bb10` |
| <a id="op-1775"></a>1775 | `class_is_listening_order` | Classes 0 to 2. True when the team's order is set to reach this class. | Classes 0 to 8. In single player it reads the **player's** team, whatever team is given, and is true when the class listens to the player. | read · [L4575](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4575) `0x103b838` |
| <a id="op-1784"></a>1784 | `team_get_hold_fire_order` | Three classes: 0 infantry, 1 archers, 2 cavalry. Any other number asks about all three. | Nine divisions, 0 to 8, each with orders of its own. Any other number asks about division 0. | read · [L4608](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4608) `0x103c0e0` |
| <a id="op-1785"></a>1785 | `team_get_movement_order` | as [1784](#op-1784) | as [1784](#op-1784) | read · [L4584](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4584) `0x103c068` |
| <a id="op-1786"></a>1786 | `team_get_riding_order` | as [1784](#op-1784) | as [1784](#op-1784) | read · [L4592](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4592) `0x103bff0` |
| <a id="op-1787"></a>1787 | `team_get_weapon_usage_order` | as [1784](#op-1784) | as [1784](#op-1784) | read · [L4600](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4600) `0x103bf78` |
| <a id="op-1791"></a>1791 | `team_set_order_position` | Classes 0 to 2; any other number means all. The position must lie inside the scene. | Divisions 0 to 8; 9 or more means all. A negative number is not checked and writes outside the table. A position closer than 15 m to the border is moved to 15 m from it. | handler · [L4632](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4632) `0x103c340` |
| <a id="op-1792"></a>1792 | `team_get_leader` | The team's leader, or -1. | Each division has a leader of its own. Returns the first one present, or -1. | read · [L4650](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4650) `0x103c290` |
| <a id="op-1793"></a>1793 | `team_set_leader` | Sets the team's leader. | Offers the agent to each of the nine divisions as its leader (the first three in multiplayer). It takes over a division whose leader is absent or not alive, or ranks lower by more than 10. Rank is the level, plus 50 for a hero, plus 1,000 for the player. In multiplayer the number of kills decides, and the lead has to be more than 5. | read · [L4654](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4654) `0x10307f8` |
| <a id="op-1794"></a>1794 | `team_get_order_position` | Three classes: 0 infantry, 1 archers, 2 cavalry. Any other number asks about all three. | Nine divisions, 0 to 8, each with a position of its own. 9 or more asks about division 0. A negative number is not checked and reads outside the table. | read · [L4658](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4658) `0x1030760` |
| <a id="op-1795"></a>1795 | `team_set_order_listener` | Works for any team. Classes 0 to 2; any other number selects all. | In single player it works only for the player's team. Divisions 0 to 8; 9 or more selects all, and a negative number leaves none listening. Third parameter: 1 adds the division to those already listening. | read · [L4669](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4669) `0x103c708` |
| <a id="op-1798"></a>1798 | `set_fog_distance` | Applies to the current scene. | The distance and colour are also kept in the game, and a colour is written into the sky entry in use, so later scenes with the same sky keep it. | read · [L4691](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4691) `0x10375e0` |
| <a id="op-1850"></a>1850 | `prop_instance_get_position` | The position the prop was given. | For a prop moved by the physics engine, its actual position at that moment. | read · [L4735](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4735) `0x1038220` |
| <a id="op-1911"></a>1911 | `set_jump_mission` | Sets the mission template for the next scene. | Also puts the override flags and override items of all its entry points back to those in the module file. | read · [L4789](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4789) `0x102ea80` |
| <a id="op-1935"></a>1935 | `mission_enable_talk` | Two separate switches. Neither turns the other off. | Each turns the other one off. | read · [L4805](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4805) `0x102ea02` |
| <a id="op-1936"></a>1936 | `mission_disable_talk` | Two separate switches. Neither turns the other off. | Each turns the other one off. | read · [L4808](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4808) `0x102e9e8` |
| <a id="op-2003"></a>2003 | `mission_set_time_speed` | Always allowed. | Ignored in multiplayer. | read · [L5237](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5237) `0x102cb00` |
| <a id="op-2004"></a>2004 | `mission_time_speed_move_to_value` | Always allowed. | Ignored in multiplayer. | read · [L5244](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5244) `0x102ca08` |
| <a id="op-2040"></a>2040 | `change_screen_return` | as [900](#op-900) | as [900](#op-900) | read · [L5360](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5360) `0x103fda3` |
| <a id="op-2041"></a>2041 | `change_screen_loot` | as [900](#op-900) | as [900](#op-900) | read · [L5363](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5363) `0x103fe70` |
| <a id="op-2042"></a>2042 | `change_screen_trade` | as [900](#op-900) | as [900](#op-900) | read · [L5369](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5369) `0x103cca8` |
| <a id="op-2044"></a>2044 | `change_screen_trade_prisoners` | as [900](#op-900) | as [900](#op-900) | read · [L5388](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5388) `0x103cbf9` |
| <a id="op-2045"></a>2045 | `change_screen_buy_mercenaries` | as [900](#op-900) | as [900](#op-900) | read · [L5391](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5391) `0x103cbc4` |
| <a id="op-2047"></a>2047 | `change_screen_training` | as [900](#op-900) | as [900](#op-900) | read · [L5397](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5397) `0x103cb4d` |
| <a id="op-2048"></a>2048 | `change_screen_mission` | as [900](#op-900) | as [900](#op-900) | read · [L5400](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5400) `0x103cb18` |
| <a id="op-2049"></a>2049 | `change_screen_map_conversation` | as [900](#op-900) | as [900](#op-900) | read · [L5403](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5403) `0x103cac0` |
| <a id="op-2050"></a>2050 | `change_screen_exchange_with_party` | as [900](#op-900) | as [900](#op-900) | read · [L5410](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5410) `0x103ca68` |
| <a id="op-2051"></a>2051 | `change_screen_equip_other` | as [900](#op-900) | as [900](#op-900) | read · [L5416](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5416) `0x103ca0e` |
| <a id="op-2052"></a>2052 | `change_screen_map` | as [900](#op-900) | as [900](#op-900) | read · [L5422](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5422) `0x103c9d9` |
| <a id="op-2055"></a>2055 | `change_screen_quit` | Closes the game in progress and returns to the main menu. | The same, and every pending screen is discarded. | handler · [L5443](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5443) `0x103c960` |
| <a id="op-2060"></a>2060 | `jump_to_menu` | as [900](#op-900) | as [900](#op-900) | read · [L5456](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5456) `0x103c825` |
| <a id="op-2108"></a>2108 | `val_div` | Division by zero gives 40,000,000 without a message. | The same value, and a warning on screen and in the log. | read · [L5487](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5487) `0x103ec10` |
| <a id="op-2123"></a>2123 | `store_div` | Division by zero gives 40,000,000 without a message. | The same value, and a warning on screen and in the log. | read · [L5539](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5539) `0x103a115` |
| <a id="op-2154"></a>2154 | `store_num_free_stacks` | The free ones among 32 rows. The rows in use are counted in the main party, whatever party is given. | Always 10. | read · [L5626](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5626) `0x10402c7` |
| <a id="op-2155"></a>2155 | `store_num_free_prisoner_stacks` | The free ones among 32 rows. The rows in use are counted in the main party, whatever party is given. | Always 10. | read · [L5633](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5633) `0x10402a5` |
| <a id="op-2380"></a>2380 | `store_enemy_count` | The number present ÷ (advantage factor × (0.833 + 2.5 × battle size slider)). | The number present ÷ (advantage factor × (1.25 + 4 × battle size slider)). With the slider in the middle, 100 soldiers count as 31 instead of 48. | read · [L6124](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6124) `0x1035eff` |
| <a id="op-2381"></a>2381 | `store_friend_count` | as [2380](#op-2380) | as [2380](#op-2380) | read · [L6127](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6127) `0x1035ed1` |
| <a id="op-2383"></a>2383 | `store_defender_count` | as [2380](#op-2380) | as [2380](#op-2380) | read · [L6146](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6146) `0x1035d40` |
| <a id="op-2384"></a>2384 | `store_attacker_count` | as [2380](#op-2380) | as [2380](#op-2380) | read · [L6133](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6133) `0x1035ce0` |
| <a id="op-2385"></a>2385 | `store_normalized_team_count` | as [2380](#op-2380) | as [2380](#op-2380) | read · [L6160](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6160) `0x1035c98` |

<a id="extended"></a>
## 6 Takes more parameters or values

Calls written for 1.011 keep their meaning, apart from the differences given in the 1.174 column.

| No. | Operation | 1.011 | 1.174 | Basis |
|---|---|---|---|---|
| <a id="op-609"></a>609 | `stop_all_sounds` | Stops the looping sounds only. Takes no parameter. | Optional parameter: 0 or absent stops the looping sounds, 1 stops every sound. Music keeps playing in both cases. | read · [L2552](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2552) `0x1042a94` |
| <a id="op-910"></a>910 | `create_text_overlay` | The text is placed directly in the presentation. | The text goes into the container chosen with `set_container_overlay` (945), if one is set. | handler · [L2735](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2735) `0x104878b` |
| <a id="op-1025"></a>1025 | `start_map_conversation` | One parameter, the troop to talk to. | A second, optional parameter gives the troop's dna, so that a regular soldier keeps the same face. | read · [L2900](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2900) `0x1047b70` |
| <a id="op-1122"></a>1122 | `tutorial_message` | An invalid string id such as -1 clears the message, but also reports a script error. | -1 clears the message without an error; any other invalid id leaves it unchanged. A third, optional parameter closes the message by itself after that many seconds. | handler · [L3123](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3123) `0x104b180` |
| <a id="op-1641"></a>1641 | `party_set_ai_object` | The object must be a valid party. | -1 is accepted and means no object. | read · [L4002](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4002) `0x10441e0` |
| <a id="op-1722"></a>1722 | `agent_deliver_damage_to_agent` | Two parameters. The damage is the highest of thrust and swing damage of the items in both hands. | Optional third parameter, the damage (at most 1,000), and fourth, the item that deals it. Without them the same rule applies. | handler · [L4416](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4416) `0x1039590` |
| <a id="op-1727"></a>1727 | `agent_get_ammo` | The ammunition left in all slots. | Optional third parameter: 1 counts only the ammunition for the wielded weapon. | read · [L4464](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4464) `0x1039308` |
| <a id="op-1730"></a>1730 | `agent_set_scripted_destination` | Always makes the agent decide anew at once. | Optional fourth parameter: 1 leaves the agent's next decision at its usual time. | handler · [L4481](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4481) `0x1039150` |
| <a id="op-1740"></a>1740 | `agent_set_animation` | Plays on the lower-body channel and does not check the animation number. | Optional third parameter: channel 0 (lower body) or 1 (upper body). The animation number is checked; -1 stops the animation. | handler · [L4524](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4524) `0x103abb0` |
| <a id="op-1790"></a>1790 | `team_give_order` | Orders 0 to 13. Classes 0 to 2; 3 or more means all, and a negative class means the classes chosen last. | Orders 0 to 26, see [Orders](#orders). Divisions 0 to 8; 9 or more means all nine. A negative number is not checked and writes outside the table. | handler · [L4622](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4622) `0x103c550` |
| <a id="op-1855"></a>1855 | `prop_instance_set_position` | Moves the prop. | On a server the clients are told as well; optional third parameter 1 keeps it local. | handler · [L4756](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4756) `0x1037db8` |
| <a id="op-1890"></a>1890 | `replace_scene_props` | Only inside `ti_before_mission_start`. | Also inside `ti_after_mission_start`. | read · [L4770](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4770) `0x102f120` |
| <a id="op-1969"></a>1969 | `particle_system_burst` | Local only. | A server also shows it to the clients within (strength ÷ 2 + 20) m. | handler · [L4928](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4928) `0x102dd80` |
| <a id="op-1971"></a>1971 | `spawn_item` | The item stays until the mission ends. | Optional third parameter: seconds until it disappears, 0 for never. A negative number spawns nothing. | handler · [L4941](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4941) `0x102dcc0` |
| <a id="op-1982"></a>1982 | `cur_scene_prop_set_tableau_material` | Works for props made of one mesh. | Works for props with several meshes as well. | handler · [L5005](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5005) `0x102d990` |
| <a id="op-2043"></a>2043 | `change_screen_exchange_members` | Exchanges members with the encountered party. | Optional second parameter gives another party. Goes on the screen stack, see 900. | read · [L5376](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5376) `0x103cc2e` |
| <a id="op-2046"></a>2046 | `change_screen_view_character` | Shows the character screen of the player. | Optional parameter: the troop to show. Goes on the screen stack, see 900. | read · [L5394](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5394) `0x103cb82` |
| <a id="op-2053"></a>2053 | `change_screen_notes` | Kinds 1 to 4: troop, faction, party, quest. | Kind 5, information pages, was added. Goes on the screen stack, see 900. | read · [L5425](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5425) `0x103c9bd` |
| <a id="op-2056"></a>2056 | `change_screen_give_members` | Gives members to the encountered party. | Optional parameter gives another party. Goes on the screen stack, see 900. | read · [L5384](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5384) `0x103c8fa` |

<a id="limits"></a>
## 7 Limits

| No. | Operation | 1.011 | 1.174 | Basis |
|---|---|---|---|---|
| <a id="op-1112"></a>1112 | `add_quest_note_from_dialog` | Note lines 0 to 7. The quest number is checked against the number of troops, not of quests. | Note lines 0 to 15. The same check. | read · [L3059](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3059) `0x104c730` |
| <a id="op-1113"></a>1113 | `add_quest_note_from_sreg` | Note lines 0 to 7. | Note lines 0 to 15. | read · [L3085](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3085) `0x104c608` |
| <a id="op-1114"></a>1114 | `add_troop_note_from_dialog` | as [1113](#op-1113) | as [1113](#op-1113) | read · [L3035](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3035) `0x104c470` |
| <a id="op-1115"></a>1115 | `add_faction_note_from_dialog` | as [1113](#op-1113) | as [1113](#op-1113) | read · [L3043](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3043) `0x104cac0` |
| <a id="op-1116"></a>1116 | `add_party_note_from_dialog` | as [1113](#op-1113) | as [1113](#op-1113) | read · [L3051](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3051) `0x104c920` |
| <a id="op-1117"></a>1117 | `add_troop_note_from_sreg` | as [1113](#op-1113) | as [1113](#op-1113) | read · [L3067](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3067) `0x104cc58` |
| <a id="op-1118"></a>1118 | `add_faction_note_from_sreg` | as [1113](#op-1113) | as [1113](#op-1113) | read · [L3073](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3073) `0x1049ba0` |
| <a id="op-1119"></a>1119 | `add_party_note_from_sreg` | as [1113](#op-1113) | as [1113](#op-1113) | read · [L3079](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3079) `0x104b440` |
| <a id="op-1203"></a>1203 | `troop_join` | A party holds at most 32 companion rows and 32 prisoner rows. A new troop kind that finds no free row is not added. | One list that grows as needed, up to 512 rows in all. | read · [L3165](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3165) `0x1049870` |
| <a id="op-1204"></a>1204 | `troop_join_as_prisoner` | as [1203](#op-1203) | as [1203](#op-1203) | read · [L3175](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3175) `0x104976c` |
| <a id="op-1262"></a>1262 | `reset_visitors` | Clears 64 entry points. | Clears 128 entry points. | read · [L3310](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3310) `0x1046ce8` |
| <a id="op-1610"></a>1610 | `party_add_members` | as [1203](#op-1203) | as [1203](#op-1203) | read · [L3826](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3826) `0x1043590` |
| <a id="op-1611"></a>1611 | `party_add_prisoners` | as [1203](#op-1203) | as [1203](#op-1203) | read · [L3831](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3831) `0x1043528` |
| <a id="op-1612"></a>1612 | `party_add_leader` | A party has 64 rows. With 64 in use, the last row is lost. | Up to 512 rows. | read · [L3843](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3843) `0x1043318` |
| <a id="op-1613"></a>1613 | `party_force_add_members` | Does nothing when the party already has a row of this troop. At most 32 rows of companions and 32 of prisoners; when they are full, a hero takes the place of the last row of ordinary troops and any other troop is not added. | The same, with 256 rows of companions and 256 of prisoners. | read · [L3835](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3835) `0x1043298` |
| <a id="op-1614"></a>1614 | `party_force_add_prisoners` | Does nothing when the party already has a row of this troop. At most 32 rows of companions and 32 of prisoners; when they are full, a hero takes the place of the last row of ordinary troops and any other troop is not added. | The same, with 256 rows of companions and 256 of prisoners. | read · [L3839](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3839) `0x10431a0` |
| <a id="op-1652"></a>1652 | `party_stack_get_troop_id` | Rows 0 to 63. A row beyond the party's last one returns old contents. | Any row the party has. Beyond the last one the destination is not written. | read · [L4039](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4039) `0x1044380` |
| <a id="op-1653"></a>1653 | `party_stack_get_size` | as [1652](#op-1652) | as [1652](#op-1652) | read · [L4043](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4043) `0x1044720` |
| <a id="op-1654"></a>1654 | `party_stack_get_num_wounded` | as [1652](#op-1652) | as [1652](#op-1652) | read · [L4047](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4047) `0x102c740` |
| <a id="op-1655"></a>1655 | `party_stack_get_troop_dna` | Rows 0 to 63. | Rows 0 to 31 only. | handler · [L4051](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4051) `0x102c6c8` |
| <a id="op-1656"></a>1656 | `party_prisoner_stack_get_troop_id` | as [1652](#op-1652) | as [1652](#op-1652) | read · [L4060](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4060) `0x102c5d8` |
| <a id="op-1657"></a>1657 | `party_prisoner_stack_get_size` | as [1652](#op-1652) | as [1652](#op-1652) | read · [L4068](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4068) `0x102c4e8` |
| <a id="op-1658"></a>1658 | `party_prisoner_stack_get_troop_dna` | Rows 0 to 63. | Any row the party has. The main party stores a dna for its first 32 rows; for later rows the number is computed from party, row and troop, as for other parties. | handler · [L4075](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4075) `0x102c3f0` |
| <a id="op-1780"></a>1780 | `entry_point_get_position` | Entry points 0 to 63. | Entry points 0 to 127. A height below -100 is set to 0 first. | read · [L4580](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4580) `0x103b290` |
| <a id="op-1912"></a>1912 | `set_jump_entry` | Entry points 0 to 63. | Entry points 0 to 127. | read · [L4792](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4792) `0x102ea59` |
| <a id="op-1942"></a>1942 | `mission_tpl_entry_add_override_item` | At most 8 override items per entry point. | At most 10. | read · [L4826](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4826) `0x102e270` |
| <a id="op-2014"></a>2014 | `mission_cam_set_aperture` | Field of view limited to 37 to 149 degrees. The official header spells the name `aparture`. | 10 to 149 degrees. The name is now spelled `aperture`. | read · [L5284](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5284) `0x103eff0` |
| <a id="op-2015"></a>2015 | `mission_cam_animate_to_aperture` | Field of view limited to 37 to 149 degrees. The official header spells the name `aparture`. | 10 to 149 degrees. The name is now spelled `aperture`. | handler · [L5292](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5292) `0x103eea8` |
| <a id="op-2016"></a>2016 | `mission_cam_animate_to_position_and_aperture` | Field of view limited to 37 to 149 degrees. The official header spells the name `aparture`. | 10 to 149 degrees. The name is now spelled `aperture`. | handler · [L5305](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5305) `0x103ed30` |

<a id="works"></a>
## 8 Recognized but without the expected effect

| No. | Operation | 1.011 | 1.174 | Basis |
|---|---|---|---|---|
| <a id="op-1974"></a>1974 | `spawn_scene_prop` | Recognized, but only checks the prop number. Nothing is created and `reg0` is not written. | Creates the prop at the spawn position and stores its instance number in `reg0`. Optional second parameter: a variation number, 0 to 127, read back with `prop_instance_get_variation_id` (1840). | read · [L4962](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4962) `0x102db50` |

| No. | Operation | 1.011 | 1.174 | Basis |
|---|---|---|---|---|
| <a id="op-1004"></a>1004 | `race_completed_by_player` | Recognized, does nothing. | Recognized, does nothing. | read · [L2880](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2880) `0x102b430` |
| <a id="op-1070"></a>1070 | `add_gold_to_party` | Does not add gold: it sets the gold carried by the party to 0. | The same. | read · [L2945](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2945) `0x1047950` |

<a id="keys"></a>
## 9 Game keys

`game_key_is_down` (72) and `game_key_clicked` (73) take these numbers. The first eight are the same. Every script that names a key above 7 has to be changed. The default keys are those of a new installation.

| No. | 1.011 | Default | 1.174 | Default |
|---|---|---|---|---|
| 0 | Move forward | W | `gk_move_forward` | W |
| 1 | Move backward | S | `gk_move_backward` | S |
| 2 | Move left | A | `gk_move_left` | A |
| 3 | Move right | D | `gk_move_right` | D |
| 4 | Action | F | `gk_action` | F |
| 5 | Jump | Space | `gk_jump` | Space |
| 6 | Attack | Left button | `gk_attack` | Left button |
| 7 | Defend | Right button | `gk_defend` | Right button |
| 8 | **Next weapon** | Wheel up | `gk_kick` | E |
| 9 | **Next shield** | Wheel down | `gk_toggle_weapon_mode` | X |
| 10 | Sheathe weapon | \ | `gk_equip_weapon_1` | Num 1 |
| 11 | Leave, retreat | Tab | `gk_equip_weapon_2` | Num 2 |
| 12 | Zoom | Left Shift | `gk_equip_weapon_3` | Num 3 |
| 13 | View outfit | ` | `gk_equip_weapon_4` | Num 4 |
| 14 | First or third person | R | `gk_equip_primary_weapon` | Wheel up |
| 15 | Character window | C | `gk_equip_secondary_weapon` | Wheel down |
| 16 | Inventory window | I | `gk_drop_weapon` | G |
| 17 | Party window | P | `gk_sheath_weapon` | \ |
| 18 | Quests window | Q | `gk_leave` | Tab |
| 19 | Game log window | L | `gk_zoom` | Left Shift |
| 20 | View orders | Backspace | `gk_view_char` | ` |
| 21 | Order: hold | F1 | `gk_cam_toggle` | R |
| 22 | Order: follow | F2 | `gk_view_orders` | Backspace |
| 23 | Order: charge | F3 | `gk_order_1` | F1 |
| 24 | Order: dismount or mount | F4 | `gk_order_2` | F2 |
| 25 | Order: hold fire or fire | F5 | `gk_order_3` | F3 |
| 26 | Order: advance | F6 | `gk_order_4` | F4 |
| 27 | Order: fall back | F7 | `gk_order_5` | F5 |
| 28 | Order: stand closer | F8 | `gk_order_6` | F6 |
| 29 | Order: spread out | F9 | `gk_everyone_hear` | 0 |
| 30 | Order: blunt or any weapons | F11 | `gk_infantry_hear`, `gk_group0_hear` | 1 |
| 31 | Everyone listens | 1 | `gk_archers_hear`, `gk_group1_hear` | 2 |
| 32 | Infantry listens | 2 | `gk_cavalry_hear`, `gk_group2_hear` | 3 |
| 33 | Archers listen | 3 | `gk_group3_hear` | 4 |
| 34 | Cavalry listens | 4 | `gk_group4_hear` | 5 |
| 35 | Others listen | 5 | `gk_group5_hear` | 6 |
| 36 | Quick save | F12 | `gk_group6_hear` | 7 |
| 37 | — | — | `gk_group7_hear` | 8 |
| 38 | — | — | `gk_group8_hear` | 9 |
| 39 | — | — | `gk_reverse_order_group` | = |
| 40 | — | — | `gk_everyone_around_hear` | - |
| 41 | — | — | `gk_mp_message_all` | T |
| 42 | — | — | `gk_mp_message_team` | Y |
| 43 | — | — | `gk_character_window` | C |
| 44 | — | — | `gk_inventory_window` | I |
| 45 | — | — | `gk_party_window` | P |
| 46 | — | — | `gk_quests_window` | Q |
| 47 | — | — | `gk_game_log_window` | L |
| 48 | — | — | `gk_quick_save` | F12 |
| 49 | — | — | `gk_crouch` | Z |
| 50 | — | — | `gk_order_7` | F7 |
| 51 | — | — | `gk_order_8` | F8 |

Basis: 1.011 `0x4be7c0`, `0x4e2ea0`; 1.174 `0xf076a0`, `header_triggers.py`. Each key can have a second binding in both versions; in 1.174 the second one holds the gamepad button.

<a id="orders"></a>
## 10 Orders

Operation 1790, `team_give_order`. Orders 0 to 13 have the same numbers in both versions.

| No. | Order | 1.011 | 1.174 |
|---|---|---|---|
| 0 | `mordr_hold` | Does nothing if the team has no leader | Without a leader the division holds the position set last |
| 1 | `mordr_follow` | Does nothing if the team has no leader | Always set |
| 2 | `mordr_charge` | Handled | unchanged |
| 3 | `mordr_mount` | Handled | unchanged |
| 4 | `mordr_dismount` | Handled | unchanged |
| 5 | `mordr_advance` | 7 m forward | 7 m forward, at most to 15 m from the border |
| 6 | `mordr_fall_back` | 7 m back | 7 m back, at most to 15 m from the border |
| 7 | `mordr_stand_closer` | Handled | Handled |
| 8 | `mordr_spread_out` | Handled | Handled |
| 9 | `mordr_use_blunt_weapons` | Handled | unchanged |
| 10 | `mordr_use_any_weapon` | Handled | unchanged |
| 11 | `mordr_stand_ground` | Handled | unchanged |
| 12 | `mordr_hold_fire` | Handled | unchanged |
| 13 | `mordr_fire_at_will` | Handled | unchanged |
| 14 | `mordr_retreat` | — | Added |
| 15 | `mordr_use_melee_weapons` | — | Added |
| 16 | `mordr_use_ranged_weapons` | — | Added |
| 17 | `mordr_fire_at_my_command` | — | Added |
| 18 | `mordr_all_fire_now` | — | Added |
| 19 | `mordr_left_fire_now` | — | Added |
| 20 | `mordr_middle_fire_now` | — | Added |
| 21 | `mordr_right_fire_now` | — | Added |
| 22 | `mordr_form_1_row` | — | Added |
| 23 | `mordr_form_2_row` | — | Added |
| 24 | `mordr_form_3_row` | — | Added |
| 25 | `mordr_form_4_row` | — | Added |
| 26 | `mordr_form_5_row` | — | Added |

Basis: 1.011 [script_support.cpp:460](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/script_support.cpp#L460); 1.174 `0xfe84e0`. In 1.174 giving an order also makes the soldiers of that division decide anew within one to two seconds; in 1.011 it does so for the whole team.

<a id="names"></a>
## 11 Operations without an official name

| No. | 1.011 | 1.174 |
|---|---|---|
| 53 `is_cheat_mode_enabled` | Not handled | Works; absent from the official header |
| 946 `overlay_get_position` | Declared in the header, not handled | Works |
| 1491 `set_merchandise_max_value` | Declared in the header, not handled | Declared in the header, not handled |
| 1974 `spawn_scene_prop` | Absent from the header; accepted without effect | Works; the header still says "not yet" |
| 2180 `store_main_party_wounded` | Works; absent from the header | Works; absent from the header |
| 2749 `str_store_agent_face_keys` | Not handled | Works; absent from the official header |

The names of 53, 2180 and 2749 come from the community's header by Lav. 2180 stores the wounds of the main party: the number of wounded regular soldiers, plus 15 % of the missing hit points of each hero, rounded up.

<a id="added"></a>
## 12 Added in 1.174

<a id="new-loops"></a>
### 12.1 Loops

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 16 | `try_for_prop_instances` | `<destination>, [<scene_prop_id>]` | Loop over the scene props in the mission. Optional parameters: a prop kind, and an object type. | read · `0x1054aa0` |
| 17 | `try_for_players` | `<destination>, [skip_server]` | Loop over the players on the server. Optional parameter: 1 skips the server itself. | read · `0x1054aa0` |

<a id="new-mp"></a>
### 12.2 Multiplayer and servers

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 350 | `profile_get_banner_id` | `<destination>` | Stores the banner of the current multiplayer profile. | read · `0x1031f13` |
| 351 | `profile_set_banner_id` | `<value>` | Sets the banner of the current multiplayer profile. | read · `0x1031eb9` |
| 388 | `multiplayer_send_message_to_server` | `<message_type>` | Sends a message to the server. On the server itself, `script_game_receive_network_message` runs at once. | read · `0x10322c3` |
| 389 | `multiplayer_send_int_to_server` | `<message_type>, <value>` | The same with one number. | read · `0x1031d78` |
| 390 | `multiplayer_send_2_int_to_server` | `<message_type>, <value>, <value>` | The same with two numbers. | read · `0x1032248` |
| 391 | `multiplayer_send_3_int_to_server` | `<message_type>, <value>, <value>, <value>` | The same with three numbers. | read · `0x10320d8` |
| 392 | `multiplayer_send_4_int_to_server` | `<message_type>, <value>, <value>, <value>, <value>` | The same with four numbers. | read · `0x10321f8` |
| 393 | `multiplayer_send_string_to_server` | `<message_type>, <string_id>` | The same with a string. | read · `0x1031db8` |
| 394 | `multiplayer_send_message_to_player` | `<player_id>, <message_type>` | Server: sends a message to one player. | read · `0x1032038` |
| 395 | `multiplayer_send_int_to_player` | `<player_id>, <message_type>, <value>` | The same with one number. | read · `0x1031f80` |
| 396 | `multiplayer_send_2_int_to_player` | `<player_id>, <message_type>, <value>, <value>` | The same with two numbers. | read · `0x1031cb0` |
| 397 | `multiplayer_send_3_int_to_player` | `<player_id>, <message_type>, <value>, <value>, <value>` | The same with three numbers. | read · `0x1031bd0` |
| 398 | `multiplayer_send_4_int_to_player` | `<player_id>, <message_type>, <value>, <value>, <value>, <value>` | The same with four numbers. | read · `0x1031998` |
| 399 | `multiplayer_send_string_to_player` | `<player_id>, <message_type>, <string_id>` | The same with a string. | read · `0x103186a` |
| 400 | `get_max_players` | `<destination>` | Stores 250, the size of the player table. | read · `0x1031848` |
| 401 | `player_is_active` | `<player_id>` | Condition: the player is connected and ready. | read · `0x1031808` |
| 402 | `player_get_team_no` | `<destination>, <player_id>` | Stores the player's team. | read · `0x1031b78` |
| 403 | `player_set_team_no` | `<destination>, <player_id>` | Puts the player on a team, 0 to 3. | handler · `0x1031a90` |
| 404 | `player_get_troop_id` | `<destination>, <player_id>` | Stores the player's troop. | read · `0x1031b20` |
| 405 | `player_set_troop_id` | `<destination>, <player_id>` | Sets the player's troop; -1 for none. | handler · `0x1031758` |
| 406 | `player_get_agent_id` | `<destination>, <player_id>` | Stores the player's agent, or -1. | read · `0x10316b0` |
| 407 | `player_get_gold` | `<destination>, <player_id>` | Stores the player's gold. | read · `0x1031658` |
| 408 | `player_set_gold` | `<player_id>, <value>, <max_value>` | Sets the player's gold and tells the client. Optional parameter: an upper limit. | read · `0x1031570` |
| 409 | `player_spawn_new_agent` | `<player_id>, <entry_point>` | Asks for a new agent for the player at an entry point, 0 to 127. | read · `0x1031520` |
| 410 | `player_add_spawn_item` | `<player_id>, <item_slot_no>, <item_id>` | Adds an item to the equipment the player spawns with. | handler · `0x1031498` |
| 411 | `multiplayer_get_my_team` | `<destination>` | Stores the team of the player at this computer. | read · `0x1031448` |
| 412 | `multiplayer_get_my_troop` | `<destination>` | Stores the troop of the player at this computer. | read · `0x10313f8` |
| 413 | `multiplayer_set_my_troop` | `<destination>` | Sets the troop of the player at this computer. | read · `0x1031388` |
| 414 | `multiplayer_get_my_gold` | `<destination>` | Stores the gold of the player at this computer. | read · `0x1031260` |
| 415 | `multiplayer_get_my_player` | `<destination>` | Stores the number of the player at this computer, or -1. | read · `0x1031220` |
| 416 | `multiplayer_clear_scene` | — | Removes agents and loose objects from the scene, on the clients too. | handler · `0x10311c8` |
| 417 | `multiplayer_is_server` | — | Condition: this program is a server. | read · `0x10311b0` |
| 418 | `multiplayer_is_dedicated_server` | — | Condition: this program is a dedicated server. | read · `0x10311a0` |
| 419 | `game_in_multiplayer_mode` | — | Condition: the game is in multiplayer mode. | read · `0x103117c` |
| 420 | `multiplayer_make_everyone_enemy` | — | Makes teams 0 to 6 enemies of everyone, their own members included; team 7 becomes neutral. | read · `0x1031140` |
| 421 | `player_control_agent` | `<player_id>, <agent_id>` | Gives the player control of an agent. | handler · `0x10310c5` |
| 422 | `player_get_item_id` | `<destination>, <player_id>, <item_slot_no>` | Server: stores the item a player chose for a slot. | read · `0x1031308` |
| 423 | `player_get_banner_id` | `<destination>, <player_id>` | Stores the player's banner. | read · `0x10312b0` |
| 424 | `game_get_reduce_campaign_ai` | `<destination>` | Stores the option "campaign AI"; same as 266. | read · `0x10310a0` |
| 425 | `multiplayer_find_spawn_point` | `<destination>, <team_no>, <examine_all_spawn_points>, <is_horseman>` | Finds a spawn point for a team, away from enemies. | handler · `0x1030ea0` |
| 426 | `set_spawn_effector_scene_prop_kind` | `<team_no> <scene_prop_kind_no>` | Names the kind of scene prop that marks spawn areas for a team. | read · `0x1030e50` |
| 427 | `set_spawn_effector_scene_prop_id` | `<scene_prop_id>` | Names one of up to 20 scene props that influence spawn points. | read · `0x1030e10` |
| 429 | `player_set_is_admin` | `<player_id>, <value>` | Makes the player an administrator, or takes the right away. | read · `0x1030dc0` |
| 430 | `player_is_admin` | `<player_id>` | Condition: the player is an administrator. Always true on a hosted (non-dedicated) server. | read · `0x1030d78` |
| 431 | `player_get_score` | `<destination>, <player_id>` | Stores the player's score. | read · `0x1030d20` |
| 432 | `player_set_score` | `<player_id>, <value>` | Sets the player's score. | read · `0x1030cd8` |
| 433 | `player_get_kill_count` | `<destination>, <player_id>` | Stores the player's kills. | read · `0x1030c80` |
| 434 | `player_set_kill_count` | `<player_id>, <value>` | Sets the player's kills. | read · `0x1030c38` |
| 435 | `player_get_death_count` | `<destination>, <player_id>` | Stores the player's deaths. | read · `0x1030be0` |
| 436 | `player_set_death_count` | `<player_id>, <value>` | Sets the player's deaths. | read · `0x1030b98` |
| 437 | `player_get_ping` | `<destination>, <player_id>` | Stores the player's ping. | read · `0x1030b40` |
| 438 | `player_is_busy_with_menus` | `<player_id>` | Condition: the player has a menu open. | read · `0x1030b08` |
| 439 | `player_get_is_muted` | `<destination>, <player_id>` | Stores whether the player is muted. | read · `0x1030ab0` |
| 440 | `player_set_is_muted` | `<player_id>, <value>, [mute_for_everyone]` | Mutes the player here, or for everyone with the third parameter (server). | read · `0x1030a40` |
| 441 | `player_get_unique_id` | `<destination>, <player_id>` | Server: stores the player's unique number. | read · `0x10309e0` |
| 442 | `player_get_gender` | `<destination>, <player_id>` | Stores the player's gender. | read · `0x1030990` |
| 450 | `team_get_bot_kill_count` | `<destination>, <team_id>` | Stores the kills made by the team's bots. | read · `0x1030950` |
| 451 | `team_set_bot_kill_count` | `<destination>, <team_id>` | Sets the kills made by the team's bots. | read · `0x1030920` |
| 452 | `team_get_bot_death_count` | `<destination>, <team_id>` | Stores the deaths of the team's bots. | read · `0x10308e0` |
| 453 | `team_set_bot_death_count` | `<destination>, <team_id>` | Sets the deaths of the team's bots. | read · `0x10308a0` |
| 454 | `team_get_kill_count` | `<destination>, <team_id>` | Stores the team's kills. | read · `0x104d680` |
| 455 | `team_get_score` | `<destination>, <team_id>` | Stores the team's score. | read · `0x104d640` |
| 456 | `team_set_score` | `<team_id>, <value>` | Sets the team's score. | read · `0x104d480` |
| 457 | `team_set_faction` | `<team_id>, <faction_id>` | Sets the faction of team 0 or 1 for the next map. | read · `0x104d430` |
| 458 | `team_get_faction` | `<destination>, <team_id>` | Stores the faction of team 0 or 1. | read · `0x104d568` |
| 459 | `player_save_picked_up_items_for_next_spawn` | `<player_id>` | Server: the player keeps picked-up items at the next spawn. | handler · `0x104d510` |
| 460 | `player_get_value_of_original_items` | `<player_id>` | Server: stores the value of the player's equipment without the troop's default items. | handler · `0x104d5b0` |
| 461 | `player_item_slot_is_picked_up` | `<player_id>, <item_slot_no>` | Server condition: the item in the slot was picked up. | handler · `0x104d0e0` |
| 465 | `kick_player` | `<player_id>` | Server: removes a player from the game. Administrators cannot be kicked. | handler · `0x104aec0` |
| 466 | `ban_player` | `<player_id>, <value>, <player_id>` | Server: bans a player, for a time or permanently, and kicks them. | handler · `0x104adb8` |
| 467 | `save_ban_info_of_player` | `<player_id>` | Server: remembers who a player is so that they can be banned after leaving. | read · `0x104ad10` |
| 468 | `ban_player_using_saved_ban_info` | — | Server: bans the player remembered with 467 for a time. | handler · `0x104ac60` |
| 470 | `start_multiplayer_mission` | `<mission_template_id>, <scene_id>, <started_manually>` | Server: starts a mission on a scene. | read · `0x104abca` |
| 473 | `server_add_message_to_log` | `<string_id>` | No effect on any platform. | read · `0x102b430` |
| 475 | `server_get_renaming_server_allowed` | `<destination>` | Stores whether the server may be renamed. | read · `0x104aba5` |
| 476 | `server_get_changing_game_type_allowed` | `<destination>` | Stores whether the game type may be changed. | read · `0x104ab80` |
| 477 | `server_set_anti_cheat` | `<value>` | Turns Valve Anti-Cheat on or off. No effect on macOS. | read · `0x104ab50` |
| 478 | `server_get_combat_speed` | `<destination>` | Stores the server's combat speed. | read · `0x104cfe8` |
| 479 | `server_set_combat_speed` | `<value>` | Sets the server's combat speed, 0 to 4. | handler · `0x104cfa0` |
| 480 | `server_get_friendly_fire` | `<destination>` | Stores whether ranged friendly fire is on. | read · `0x104cf68` |
| 481 | `server_set_friendly_fire` | `<value>` | Turns ranged friendly fire on or off. | read · `0x104cf38` |
| 482 | `server_get_control_block_dir` | `<destination>` | Stores the blocking control: 0 automatic, 1 mouse movement. | read · `0x104cf00` |
| 483 | `server_set_control_block_dir` | `<value>` | Sets the blocking control. | handler · `0x104ceb8` |
| 484 | `server_set_password` | `<string_id>` | Sets the server's password. | read · `0x104ce38` |
| 485 | `server_get_add_to_game_servers_list` | `<destination>` | Stores whether the server appears in the public list. | read · `0x104cdfe` |
| 486 | `server_set_add_to_game_servers_list` | `<value>` | Shows or hides the server in the public list. | read · `0x104d4e8` |
| 487 | `server_get_ghost_mode` | `<destination>` | Stores the spectator mode, 0 to 3. | read · `0x104d4b0` |
| 488 | `server_set_ghost_mode` | `<value>` | Sets the spectator mode, 0 to 3. | handler · `0x104d328` |
| 489 | `server_set_name` | `<string_id>` | Sets the server's name, if renaming is allowed. | read · `0x104d288` |
| 490 | `server_get_max_num_players` | `<destination>` | Stores the highest number of players. | read · `0x1047ff0` |
| 491 | `server_set_max_num_players` | `<value>` | Sets the highest number of players, 2 to 200. | read · `0x1047fb0` |
| 492 | `server_set_welcome_message` | `<string_id>` | Sets the welcome message. | read · `0x1047f00` |
| 493 | `server_get_melee_friendly_fire` | `<destination>` | Stores whether melee friendly fire is on. | read · `0x1047ec4` |
| 494 | `server_set_melee_friendly_fire` | `<value>` | Turns melee friendly fire on or off. | read · `0x104a370` |
| 495 | `server_get_friendly_fire_damage_self_ratio` | `<destination>` | Stores the share of friendly-fire damage that returns to the attacker, in percent. | read · `0x104a338` |
| 496 | `server_set_friendly_fire_damage_self_ratio` | `<value>` | Sets that share, 0 to 100. | read · `0x104a308` |
| 497 | `server_get_friendly_fire_damage_friend_ratio` | `<destination>` | Stores the share of friendly-fire damage the victim takes, in percent. | read · `0x104a2d0` |
| 498 | `server_set_friendly_fire_damage_friend_ratio` | `<value>` | Sets that share, 0 to 100. | read · `0x104a2a0` |
| 499 | `server_get_anti_cheat` | `<destination>` | Stores the anti-cheat setting. | read · `0x104a268` |

<a id="new-slots"></a>
### 12.3 Slots

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 508 | `player_set_slot` | `<player_id>, <slot_no>, <value>` | Writes a slot of a player. | read · `0x1049d50` |
| 509 | `team_set_slot` | `<team_id>, <slot_no>, <value>` | Writes a slot of a team, 0 to 7. | read · `0x1049cd0` |
| 510 | `scene_prop_set_slot` | `<scene_prop_instance_id>, <slot_no>, <value>` | Writes a slot of a scene prop instance. | read · `0x104a764` |
| 528 | `player_get_slot` | `<destination>, <player_id>, <slot_no>` | Reads a slot of a player. | read · `0x104a930` |
| 529 | `team_get_slot` | `<destination>, <player_id>, <slot_no>` | Reads a slot of a team. | read · `0x104a8c0` |
| 530 | `scene_prop_get_slot` | `<destination>, <scene_prop_instance_id>, <slot_no>` | Reads a slot of a scene prop instance. | read · `0x104a810` |
| 548 | `player_slot_eq` | `<player_id>, <slot_no>, <value>` | Condition: a player's slot equals a value. | read · `0x104b6b8` |
| 549 | `team_slot_eq` | `<team_id>, <slot_no>, <value>` | Condition: a team's slot equals a value. | read · `0x104b660` |
| 550 | `scene_prop_slot_eq` | `<scene_prop_instance_id>, <slot_no>, <value>` | Condition: a prop instance's slot equals a value. | read · `0x104b5d0` |
| 568 | `player_slot_ge` | `<player_id>, <slot_no>, <value>` | Condition: a player's slot is at least a value. | read · `0x1042da8` |
| 569 | `team_slot_ge` | `<team_id>, <slot_no>, <value>` | Condition: a team's slot is at least a value. | read · `0x1042d50` |
| 570 | `scene_prop_slot_ge` | `<scene_prop_instance_id>, <slot_no>, <value>` | Condition: a prop instance's slot is at least a value. | read · `0x1042cb0` |

<a id="new-itemkinds"></a>
### 12.4 Item kinds

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 2700 | `item_get_weight` | `<destination_fixed_point>, <item_kind_no>` | Stores an item kind's weight, fixed point. | read · `0x1033488` |
| 2701 | `item_get_value` | `<destination>, <item_kind_no>` | Stores its value. | read · `0x10356e0` |
| 2702 | `item_get_difficulty` | `<destination>, <item_kind_no>` | Stores its difficulty. | read · `0x1035690` |
| 2703 | `item_get_head_armor` | `<destination>, <item_kind_no>` | Stores its head armour. | read · `0x1035640` |
| 2704 | `item_get_body_armor` | `<destination>, <item_kind_no>` | Stores its body armour. | read · `0x10355f0` |
| 2705 | `item_get_leg_armor` | `<destination>, <item_kind_no>` | Stores its leg armour. | read · `0x10355a0` |
| 2706 | `item_get_hit_points` | `<destination>, <item_kind_no>` | Stores its hit points. | read · `0x1035550` |
| 2707 | `item_get_weapon_length` | `<destination>, <item_kind_no>` | Stores its length. | read · `0x1035500` |
| 2708 | `item_get_speed_rating` | `<destination>, <item_kind_no>` | Stores its speed rating. | read · `0x10354b0` |
| 2709 | `item_get_missile_speed` | `<destination>, <item_kind_no>` | Stores its missile speed. | read · `0x1035460` |
| 2710 | `item_get_max_ammo` | `<destination>, <item_kind_no>` | Stores its ammunition. | read · `0x1035410` |
| 2711 | `item_get_accuracy` | `<destination>, <item_kind_no>` | Stores its accuracy, which shares the field of leg armour. | read · `0x10353c0` |
| 2712 | `item_get_shield_height` | `<destination_fixed_point>, <item_kind_no>` | Stores a shield's height, which shares the field of missile speed. | read · `0x1035350` |
| 2713 | `item_get_horse_scale` | `<destination_fixed_point>, <item_kind_no>` | Stores a horse's scale, which shares the field of length; 1 when it is 0. | read · `0x10352d0` |
| 2714 | `item_get_horse_speed` | `<destination>, <item_kind_no>` | Stores a horse's speed, which shares the field of missile speed. | read · `0x1035280` |
| 2715 | `item_get_horse_maneuver` | `<destination>, <item_kind_no>` | Stores a horse's manoeuvrability, which shares the field of speed rating. | read · `0x1035230` |
| 2716 | `item_get_food_quality` | `<destination>, <item_kind_no>` | Stores a food's quality, which shares the field of head armour. | read · `0x10351e2` |
| 2717 | `item_get_abundance` | `<destination>, <item_kind_no>` | Stores its abundance. | read · `0x1035940` |
| 2718 | `item_get_thrust_damage` | `<destination>, <item_kind_no>` | Stores its thrust damage. | read · `0x10358f0` |
| 2719 | `item_get_thrust_damage_type` | `<destination>, <item_kind_no>` | Stores its thrust damage type: 0 cut, 1 pierce, 2 blunt. | read · `0x10358a0` |
| 2720 | `item_get_swing_damage` | `<destination>, <item_kind_no>` | Stores its swing damage. | read · `0x1035850` |
| 2721 | `item_get_swing_damage_type` | `<destination>, <item_kind_no>` | Stores its swing damage type. | read · `0x1035800` |
| 2722 | `item_get_horse_charge_damage` | `<destination>, <item_kind_no>` | Stores a horse's charge damage, which shares the field of thrust damage. | read · `0x10357b0` |
| 2723 | `item_has_property` | `<item_kind_no>, <property>` | Condition: the item kind has a property flag. | read · `0x1035770` |
| 2724 | `item_has_capability` | `<item_kind_no>, <capability>` | Condition: it has a capability flag. | read · `0x1035730` |
| 2725 | `item_has_modifier` | `<item_kind_no>, <item_modifier_no>` | Condition: it can have a modifier. | read · `0x1035c50` |
| 2726 | `item_has_faction` | `<item_kind_no>, <faction_no>` | Condition: the faction is in its list; also true when the list is empty. | read · `0x1035ad0` |

<a id="new-faces"></a>
### 12.5 Faces

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 1503 | `troop_set_face_key_from_current_profile` | `<troop_id>` | Copies the face of the current multiplayer profile to a troop. | read · `0x1045780` |
| 1555 | `troop_set_age` | `<troop_id>, <age_slider_pos>` | Sets the age of a troop's face, 0 to 99. | handler · `0x1043a1f` |
| 2747 | `str_store_player_face_keys` | `<string_no>, <player_id>` | Stores a player's face code in a string. | read · `0x1035a50` |
| 2748 | `player_set_face_keys` | `<player_id>, <string_no>` | Sets a player's face from a string. | read · `0x1035990` |
| 2749 | `str_store_agent_face_keys` | — | Stores an agent's face code in a string. Absent from the official header. | handler · `0x102c110` |
| 2750 | `str_store_troop_face_keys` | `<string_no>, <troop_no>, [<alt>]` | Stores a troop's face code in a string; the third parameter picks the second face. | read · `0x102c080` |
| 2751 | `troop_set_face_keys` | `<troop_no>, <string_no>, [<alt>]` | Sets a troop's face from a string. | read · `0x1035b60` |
| 2752 | `face_keys_get_hair` | `<destination>, <string_no>` | Reads the hair number from a face code. | read · `0x102bfa8` |
| 2753 | `face_keys_set_hair` | `<string_no>, <value>` | Writes the hair number. | read · `0x102bce0` |
| 2754 | `face_keys_get_beard` | `<destination>, <string_no>` | Reads the beard number. | read · `0x102bc00` |
| 2755 | `face_keys_set_beard` | `<string_no>, <value>` | Writes the beard number. | read · `0x102beb8` |
| 2756 | `face_keys_get_face_texture` | `<destination>, <string_no>` | Reads the skin texture number. | read · `0x102bb20` |
| 2757 | `face_keys_set_face_texture` | `<string_no>, <value>` | Writes the skin texture number. | read · `0x102ba30` |
| 2758 | `face_keys_get_hair_texture` | `<destination>, <string_no>` | Reads the hair texture number. | read · `0x102b950` |
| 2759 | `face_keys_set_hair_texture` | `<string_no>, <value>` | Writes the hair texture number. | read · `0x102bdc8` |
| 2760 | `face_keys_get_hair_color` | `<destination>, <string_no>` | Reads the hair colour. | read · `0x102b870` |
| 2761 | `face_keys_set_hair_color` | `<string_no>, <value>` | Writes the hair colour. | read · `0x102b780` |
| 2762 | `face_keys_get_age` | `<destination>, <string_no>` | Reads the age. | read · `0x102b6a0` |
| 2763 | `face_keys_set_age` | `<string_no>, <value>` | Writes the age. | read · `0x102b5b0` |
| 2764 | `face_keys_get_skin_color` | `<destination>, <string_no>` | Reads the skin colour. | read · `0x102b4d0` |
| 2765 | `face_keys_set_skin_color` | `<string_no>, <value>` | Writes the skin colour. | read · `0x10422f0` |
| 2766 | `face_keys_get_morph_key` | `<destination>, <string_no>, <key_no>` | Reads one of eight shape values, 0 to 7. | read · `0x10472d8` |
| 2767 | `face_keys_set_morph_key` | `<string_no>, <key_no>, <value>` | Writes one of the eight shape values. | read · `0x1047c70` |

<a id="new-maths"></a>
### 12.6 Positions and arithmetic

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 705 | `get_angle_between_positions` | `<destination_fixed_point>, <position_no_1>, <position_no_2>` | Stores the angle from one position to another, in degrees, relative to the first one's direction. | read · `0x1042820` |
| 707 | `position_has_line_of_sight_to_position` | `<position_no_1>, <position_no_2>` | Condition: nothing in the scene lies between two positions. | handler · `0x104278e` |
| 711 | `get_distance_between_positions_in_meters` | `<destination>, <position_no_1>, <position_no_2>` | Stores the distance in whole metres. | read · `0x104d1c2` |
| 712 | `get_sq_distance_between_positions` | `<destination>, <position_no_1>, <position_no_2>` | Stores the squared distance: m² × 100. | read · `0x104d18d` |
| 714 | `position_is_behind_position` | `<position_no_1>, <position_no_2>` | Condition: the first position lies behind the second. Number 713 in 1.011. | read · `0x104c3b5` |
| 717 | `position_transform_position_to_local` | `<dest_position_no>, <position_no>, <position_no_to_be_transformed>` | World position to local position. Number 716 in 1.011. | read · `0x104c240` |
| 734 | `position_rotate_z_floating` | `<position_no>, <angle>` | Rotates about the z axis by a fixed-point angle. | read · `0x104bbe0` |
| 738 | `position_rotate_x_floating` | `<position_no>, <angle>` | Rotates about the x axis by a fixed-point angle. | read · `0x104bf90` |
| 739 | `position_rotate_y_floating` | `<position_no>, <angle>` | Rotates about the y axis by a fixed-point angle. | read · `0x104bf18` |
| 742 | `position_get_rotation_around_x` | `<destination>, <position_no>` | Stores the rotation about the x axis in degrees. | read · `0x102fe50` |
| 743 | `position_get_rotation_around_y` | `<destination>, <position_no>` | Stores the rotation about the y axis in degrees. | read · `0x102fd60` |
| 744 | `position_set_scale_x` | `<position_no>, <value_fixed_point>` | Writes the scale along x (the first element of the rotation). | read · `0x1048d30` |
| 745 | `position_set_scale_y` | `<position_no>, <value_fixed_point>` | Writes the scale along y. | read · `0x1048ce0` |
| 746 | `position_set_scale_z` | `<position_no>, <value_fixed_point>` | Writes the scale along z. | read · `0x1048c90` |
| 750 | `position_get_screen_projection` | `<position_no_1>, <position_no_2>` | During a mission: stores where a position appears on the screen. | handler · `0x1048ba7` |
| 751 | `mouse_get_world_projection` | `<position_no_1>, <position_no_2>` | During a mission or on the campaign map: stores the camera position and the point under the mouse far behind the scene. | handler · `0x1048a30` |
| 792 | `position_get_distance_to_terrain` | `<destination_fixed_point>, <position_no>` | Stores the height above the terrain, fixed point. | handler · `0x1048d80` |
| 793 | `position_get_distance_to_ground_level` | `<destination>, <position_no>` | Stores the height above the ground, props included, fixed point. | handler · `0x10488a0` |
| 2100 | `val_lshift` | `<destination>, <value>` | Shifts bits to the left. | read · `0x103f9c0` |
| 2101 | `val_rshift` | `<destination>, <value>` | Shifts bits to the right. | read · `0x103fbac` |
| 2140 | `store_asin` | `<destination_fixed_point>, <value_fixed_point>` | Arc sine, in degrees. | read · `0x1039bab` |
| 2141 | `store_acos` | `<destination_fixed_point>, <value_fixed_point>` | Arc cosine, in degrees. | read · `0x1039b4e` |
| 2142 | `store_atan` | `<destination_fixed_point>, <value_fixed_point>` | Arc tangent, in degrees. | read · `0x1039af1` |
| 2143 | `store_atan2` | `<destination_fixed_point>, <value_fixed_point>, <value_fixed_point>` | Arc tangent of y and x, in degrees. | read · `0x1039a80` |

<a id="new-prsnt"></a>
### 12.7 Presentations and messages

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 903 | `is_presentation_active` | `<presentation_id` | Condition: the presentation is showing. | read · `0x1048b10` |
| 919 | `create_simple_text_box_overlay` | `<destination>` | Creates a plain text box. | handler · `0x1048430` |
| 941 | `create_in_game_button_overlay` | `<destination>, <string_id>` | Creates a button in the style of the battle screen. | handler · `0x1049440` |
| 942 | `create_number_box_overlay` | `<destination>, <min_value>, <max_value>` | Creates a number box with limits. | handler · `0x1049728` |
| 943 | `create_listbox_overlay` | `<destination>` | Creates a list box. | handler · `0x10496f0` |
| 944 | `create_mesh_overlay_with_item_id` | `<destination>, <item_id>` | Shows the mesh of an item. | handler · `0x1041450` |
| 945 | `set_container_overlay` | `<overlay_id>` | New overlays go into this container; -1 resets it. | read · `0x1041428` |
| 946 | `overlay_get_position` | `<destination>, <overlay_id>` | Stores an overlay's position. Declared in the 1.011 header, but not implemented there. | read · `0x1041360` |
| 947 | `overlay_set_display` | `<overlay_id>, <value>` | Shows or hides an overlay. | read · `0x1041300` |
| 948 | `create_combo_label_overlay` | `<destination>` | Creates a drop-down label. | handler · `0x10413f0` |
| 949 | `overlay_obtain_focus` | `<overlay_id>` | Gives a text box the input focus. | handler · `0x1041170` |
| 950 | `overlay_set_tooltip` | `<overlay_id>, <string_id>` | Sets an overlay's tooltip. | handler · `0x1041238` |
| 951 | `overlay_set_container_overlay` | `<overlay_id>, <container_overlay_id>` | Puts an existing overlay into a container; -1 takes it out. | handler · `0x10411c0` |
| 952 | `overlay_set_additional_render_height` | `<overlay_id>, <height_adder>` | Raises an overlay above others by a height. | read · `0x10410b8` |
| 956 | `overlay_set_material` | `<overlay_id>, <string_no>` | Sets the material of an overlay's meshes. | handler · `0x1040fa8` |
| 960 | `show_object_details_overlay` | `<value>` | Shows or hides the names of objects on the ground. | read · `0x1040f80` |
| 970 | `show_item_details` | `<item_id>, <position_no>, <price_multiplier>` | Shows an item's description window at a position. | handler · `0x1040efa` |
| 971 | `close_item_details` | — | Closes the description window. | read · `0x1040e60` |
| 972 | `show_item_details_with_modifier` | `<item_id>, <item_modifier>, <position_no>, <price_multiplier>` | The same as 970, with an item modifier. | handler · `0x1040dc0` |
| 1104 | `display_debug_message` | `<string_id>, [hex_colour_code]` | No effect on any platform. | read · `0x102b430` |
| 1123 | `tutorial_message_set_position` | `<position_x>, <position_y>` | Sets the position of the tutorial message, in thousandths. | read · `0x104cdbf` |
| 1124 | `tutorial_message_set_size` | `<size_x>, <size_y>` | Sets the size of the tutorial message, in thousandths. | read · `0x104cd80` |
| 1125 | `tutorial_message_set_center_justify` | `<val>` | Centres the tutorial message or not. | read · `0x1047eb0` |
| 1126 | `tutorial_message_set_background` | `<value>` | Shows or hides the background of the tutorial message. | handler · `0x1047e90` |
| 1130 | `set_tooltip_text` | `<string_id>` | Sets the text of the tooltip being shown. | read · `0x104b034` |
| 2057 | `change_screen_controls` | — | Opens the controls screen. | read · `0x103c8c5` |
| 2058 | `change_screen_options` | — | Opens the options screen. | read · `0x103c890` |
| 2388 | `show_troop_details` | `<troop_id>, <position>, <troop_price>` | Shows a troop's description window at a position, with a price. | handler · `0x10362e5` |

<a id="new-props"></a>
### 12.8 Scene, props and items on the ground

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 1781 | `entry_point_set_position` | `<entry_no>, <position_no>` | Moves an entry point. | read · `0x103c200` |
| 1782 | `entry_point_is_auto_generated` | `<entry_no>` | Condition: the entry point was generated by the game. | read · `0x103c1c8` |
| 1800 | `scene_prop_enable_after_time` | `<scene_prop_id>, <value>` | A usable prop becomes usable after a time (value ÷ 100 seconds). | read · `0x10373d0` |
| 1801 | `scene_prop_has_agent_on_it` | `<scene_prop_id>, <agent_id>` | Condition: the agent stands on the prop. | read · `0x10377c8` |
| 1805 | `ai_mesh_face_group_show_hide` | `<group_no>, <value>` | Turns a group of AI mesh faces on or off. | read · `0x10379a0` |
| 1812 | `scene_prop_get_visibility` | `<destination>, <scene_prop_id>` | Stores whether the prop is visible. | read · `0x10370e0` |
| 1813 | `scene_prop_set_visibility` | `<scene_prop_id>, <value>` | Shows or hides the prop. | read · `0x1037070` |
| 1814 | `scene_prop_set_hit_points` | `<scene_prop_id>, <value>` | Sets the prop's current and maximum hit points. | read · `0x1036ff8` |
| 1815 | `scene_prop_get_hit_points` | `<destination>, <scene_prop_id>` | Stores the prop's hit points. | read · `0x1036f80` |
| 1816 | `scene_prop_get_max_hit_points` | `<destination>, <scene_prop_id>` | Stores the prop's maximum hit points. | read · `0x1036f08` |
| 1817 | `scene_prop_get_team` | `<value>, <scene_prop_id>` | Stores the prop's team. | read · `0x1036e90` |
| 1818 | `scene_prop_set_team` | `<scene_prop_id>, <value>` | Sets the prop's team. | read · `0x1036e30` |
| 1819 | `scene_prop_set_prune_time` | `<scene_prop_id>, <value>` | Sets when a spawned prop disappears. | handler · `0x1036da0` |
| 1820 | `scene_prop_set_cur_hit_points` | `<scene_prop_id>, <value>` | Sets the current hit points and raises the maximum if needed. | read · `0x1036d20` |
| 1822 | `scene_prop_fade_out` | `<scene_prop_id>, <fade_out_time>` | Fades the prop out. | handler · `0x1036c10` |
| 1823 | `scene_prop_fade_in` | `<scene_prop_id>, <fade_in_time>` | Fades the prop in. | handler · `0x1036b00` |
| 1829 | `add_missile` | `<agent_id>, <starting_position>, <starting_speed_fixed_point>, <weapon_item_id>, <weapon_item_modifier>, <missile_item_id>, <missile_item_modifier>` | Launches a missile from a position, with weapon and missile items. | handler · `0x10363a0` |
| 1830 | `scene_item_get_num_instances` | `<destination>, <item_id>` | Stores how many of an item were placed in the scene. | handler · `0x1036358` |
| 1831 | `scene_item_get_instance` | `<destination>, <item_id>, <instance_no>` | Stores the n-th of them; fails if there is none. | handler · `0x1038c40` |
| 1832 | `scene_spawned_item_get_num_instances` | `<destination>, <item_id>` | Stores how many of an item were dropped or spawned. | read · `0x1038bf8` |
| 1833 | `scene_spawned_item_get_instance` | `<destination>, <item_id>, <instance_no>` | Stores the n-th of them; fails if there is none. | handler · `0x1038ba0` |
| 1834 | `scene_allows_mounted_units` | — | Condition: horses are allowed in the scene. | read · `0x1038b50` |
| 1838 | `prop_instance_is_valid` | `<scene_prop_id>` | Condition: the prop instance exists. Raises no error. | read · `0x1038c98` |
| 1840 | `prop_instance_get_variation_id` | `<destination>, <scene_prop_id>` | Stores the first variation number set in the scene editor. | read · `0x1038db8` |
| 1841 | `prop_instance_get_variation_id_2` | `<destination>, <scene_prop_id>` | Stores the second variation number. | read · `0x10383c8` |
| 1853 | `prop_instance_get_scene_prop_kind` | `<destination>, <scene_prop_id>` | Stores the kind of a prop instance. | read · `0x1037fd0` |
| 1854 | `prop_instance_set_scale` | `<scene_prop_id>, <value_x_fixed_point>, <value_y_fixed_point>, <value_z_fixed_point>` | Sets the scale of a prop. | read · `0x1037ec0` |
| 1861 | `prop_instance_stop_animating` | `<scene_prop_id>` | Stops the prop where it is. | handler · `0x1037ab8` |
| 1862 | `prop_instance_is_animating` | `<destination>, <scene_prop_id>` | Stores whether the prop is moving. | read · `0x1038f40` |
| 1863 | `prop_instance_get_animation_target_position` | `<pos>, <scene_prop_id>` | Stores where the prop is moving to. | read · `0x1038ab0` |
| 1864 | `prop_instance_enable_physics` | `<scene_prop_id>, <value>` | Turns the prop's collision on or off. | read · `0x1038980` |
| 1865 | `prop_instance_rotate_to_position` | `<scene_prop_id>, position, <duration-in-1/100-seconds>, <total_rotate_angle>` | Moves the prop to a position while turning it by a total angle. | handler · `0x10387e0` |
| 1866 | `prop_instance_initialize_rotation_angles` | `<scene_prop_id>` | Resets the angles counted for 1865. | read · `0x1038760` |
| 1870 | `prop_instance_refill_hit_points` | `<scene_prop_id>` | Restores the prop's hit points and its collision. | read · `0x1038638` |
| 1871 | `prop_instance_dynamics_set_properties` | `<scene_prop_id>, mass_friction` | Dynamic prop: sets mass and friction. | handler · `0x1038550` |
| 1872 | `prop_instance_dynamics_set_velocity` | `<scene_prop_id>, linear_velocity` | Dynamic prop: sets the velocity. | handler · `0x1038440` |
| 1873 | `prop_instance_dynamics_set_omega` | `<scene_prop_id>, angular_velocity` | Dynamic prop: sets the angular velocity. | handler · `0x1038e30` |
| 1874 | `prop_instance_dynamics_apply_impulse` | `<scene_prop_id>, impulse_force` | Dynamic prop: applies an impulse at a point. | handler · `0x102fc30` |
| 1877 | `prop_instance_receive_damage` | `<scene_prop_id>, <agent_id>, <damage_value>` | Damages a prop. At 0 hit points `ti_on_scene_prop_destroy` runs. | handler · `0x102fadf` |
| 1880 | `prop_instance_intersects_with_prop_instance` | `<scene_prop_id>, <scene_prop_id>` | Condition: two props touch; -1 checks all of them. | handler · `0x102f630` |
| 1881 | `prop_instance_play_sound` | `<scene_prop_id>, <sound_id>, [flags]` | Plays a sound from the prop. | handler · `0x102f5a8` |
| 1882 | `prop_instance_stop_sound` | `<scene_prop_id>` | Stops the prop's sound. | handler · `0x102f501` |
| 1885 | `prop_instance_clear_attached_missiles` | `<scene_prop_id>` | Removes the missiles stuck in the prop. | handler · `0x102f3c0` |
| 1886 | `prop_instance_add_particle_system` | `<scene_prop_id>, <par_sys_id>, <position_no>` | Adds a particle system to the prop. | handler · `0x102f2a0` |
| 1887 | `prop_instance_stop_all_particle_systems` | `<scene_prop_id>` | Stops all particle systems of the prop. | read · `0x102f230` |
| 1889 | `replace_prop_instance` | `<scene_prop_id>, <new_scene_prop_id>` | At mission start: changes the kind of one prop. | read · `0x102f178` |
| 1891 | `replace_scene_items_with_scene_props` | `<old_item_id>, <new_scene_prop_id>` | At mission start: turns placed items into props. | handler · `0x102f0ca` |
| 1900 | `cast_ray` | `<destination>, <hit_position_register>, <ray_position_register>, [<ray_length_fixed_point>]` | Casts a ray; stores the point and the prop it hits. Fails if it hits nothing. | handler · `0x102eb9c` |
| 1961 | `add_point_light_to_entity` | `[flicker_magnitude] [flicker_interval]` | Adds a point light to the entity a trigger runs for. | handler · `0x102e318` |
| 1964 | `cur_item_add_mesh` | `<mesh_name_string_no>, [<lod_begin>] [<lod_end>]` | In `ti_on_init_item`: adds a mesh to the item. | handler · `0x102e6f0` |
| 1975 | `particle_system_burst_no_sync` | `<par_sys_id>, <position_no>, [percentage_burst_strength]` | Like 1969, without telling the clients. | handler · `0x102dd80` |
| 1976 | `spawn_item_without_refill` | `<item_kind_id>, <item_modifier>, [seconds_before_pruning]` | Like 1971, with one use of the ammunition spent. | handler · `0x102dad0` |
| 1978 | `cur_item_set_material` | `<string_no>, <sub_mesh_no>, [<lod_begin>] [<lod_end>]` | In `ti_on_init_item`: changes the material of the item's meshes. | handler · `0x102d7d8` |
| 2610 | `prop_instance_deform_to_time` | `<prop_instance_no>, <value>` | Shows one frame of the prop's vertex animation. | handler · `0x1033cf8` |
| 2611 | `prop_instance_deform_in_range` | `<prop_instance_no>, <start_frame>, <end_frame>, <duration-in-1/1000-seconds>` | Plays the prop's vertex animation once. | handler · `0x1033bc8` |
| 2612 | `prop_instance_deform_in_cycle_loop` | — | Repeats the prop's vertex animation. | handler · `0x1033a98` |
| 2615 | `prop_instance_get_current_deform_progress` | `<destination>, <prop_instance_no>` | Stores the progress of the vertex animation, 0 to 100. | handler · `0x1033970` |
| 2616 | `prop_instance_get_current_deform_frame` | `<destination>, <prop_instance_no>` | Stores the current frame of the vertex animation. | handler · `0x1033828` |
| 2617 | `prop_instance_set_material` | `<prop_instance_no>, <sub_mesh_no>, <string_register>` | Changes the material of a prop's meshes. | handler · `0x1033630` |

<a id="new-agents"></a>
### 12.9 Agents and divisions

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 1689 | `agent_get_speed` | `<position_no>, <agent_id>` | Stores an agent's speed in x and y. | read · `0x103dfed` |
| 1692 | `agent_refill_wielded_shield_hit_points` | `<agent_id>` | Repairs the shield the agent is holding. | handler · `0x103dea0` |
| 1693 | `agent_is_in_special_mode` | `<agent_id>` | Condition: the agent follows a scripted destination. | read · `0x103e47a` |
| 1699 | `agent_is_routed` | `<agent_id>` | Condition: the agent has routed. | read · `0x103e50e` |
| 1707 | `agent_is_non_player` | `<agent_id>` | Condition: the agent is not controlled by a player. | read · `0x103d310` |
| 1712 | `agent_is_active` | `<agent_id>` | Condition: the agent number is valid. Raises no error. | read · `0x103cf08` |
| 1713 | `agent_set_look_target_agent` | `<agent_id>, <agent_id>` | Makes an AI agent look at another agent. | read · `0x103ce50` |
| 1724 | `agent_get_player_id` | `<destination>, <agent_id>` | Stores the player who controls the agent. | read · `0x10394a0` |
| 1725 | `agent_set_invulnerable_shield` | `<agent_id>` | Makes the agent's shield unbreakable. | read · `0x1039440` |
| 1732 | `agent_force_rethink` | `<agent_id>` | Makes an AI agent decide anew at once. | read · `0x1038ffd` |
| 1733 | `agent_set_no_death_knock_down_only` | `<agent_id>, <value>` | The agent can only be knocked out, not killed. | read · `0x103aef0` |
| 1734 | `agent_set_horse_speed_factor` | `<agent_id>, <speed_multiplier-in-1/100>` | Sets a horse's speed in percent. | read · `0x103ae70` |
| 1744 | `agent_set_look_target_position` | `<agent_id>, <position_no>` | Makes an AI agent look at a position. | read · `0x103af50` |
| 1745 | `agent_set_attack_action` | `<agent_id>, <value>, <value>` | Makes the agent attack in a direction: thrust, right, left, overhead; ready only, or ready and release. | read · `0x103b208` |
| 1746 | `agent_set_defend_action` | `<agent_id>, <value>, <duration-in-1/1000-seconds>` | Makes the agent block in a direction for a time. | read · `0x103b158` |
| 1747 | `agent_set_wielded_item` | `<agent_id>, <item_id>` | Makes the agent hold one of its weapons; -1 puts them away. | handler · `0x103aa88` |
| 1748 | `agent_set_scripted_destination_no_attack` | `<agent_id>, <position_no>, <auto_set_z_to_ground_level>` | Sends the agent to a position without fighting on the way. | handler · `0x103a9d8` |
| 1749 | `agent_fade_out` | `<agent_id>` | Takes an agent that is present, alive or not, out of the scene by fading it out. | handler · `0x103a938` |
| 1751 | `agent_start_running_away` | `<agent_id>, [position_no]` | Makes the agent flee, to a position if one is given. | handler · `0x103a810` |
| 1752 | `agent_stop_running_away` | `<agent_id>` | Ends the flight. | handler · `0x103a7b8` |
| 1753 | `agent_ai_set_aggressiveness` | `<agent_id>, <value>` | Sets how boldly an AI agent fights; the value is divided by 1000. | read · `0x103a730` |
| 1754 | `agent_set_kick_allowed` | `<agent_id>, <value>` | Allows or forbids kicking. | read · `0x103a6c8` |
| 1755 | `remove_agent` | `<agent_id>` | Removes the agent from the mission at once. | handler · `0x103a5c0` |
| 1756 | `agent_get_attached_scene_prop` | `<destination>, <agent_id>` | Stores the scene prop attached to the agent. | read · `0x103a548` |
| 1757 | `agent_set_attached_scene_prop` | `<agent_id>, <scene_prop_id>` | Attaches a scene prop to the agent. | read · `0x103a4e8` |
| 1758 | `agent_set_attached_scene_prop_x` | `<agent_id>, <value>` | Sets the x offset of the attached prop. | read · `0x103a480` |
| 1759 | `agent_set_attached_scene_prop_z` | `<agent_id>, <value>` | Sets the z offset of the attached prop. | read · `0x103a418` |
| 1760 | `agent_get_time_elapsed_since_removed` | `<destination>, <agent_id>` | Stores the seconds since the agent fell. | read · `0x103a348` |
| 1761 | `agent_get_number_of_enemies_following` | `<destination>, <agent_id>` | Stores how many enemies pursue the agent. A mounted enemy counts as two. | read · `0x103a2d0` |
| 1762 | `agent_set_no_dynamics` | `<agent_id>, <value>` | Sets whether the agent takes part in physics. | read · `0x103a270` |
| 1763 | `agent_get_attack_action` | `<destination>, <agent_id>` | Stores the attack state, 0 to 7: free, readying, releasing, after a hit, parried, reloading, after release, cancelling. | read · `0x103a200` |
| 1764 | `agent_get_defend_action` | `<destination>, <agent_id>` | Stores the defence state: 0 free, 1 parrying, 2 blocking. | read · `0x103a18d` |
| 1765 | `agent_get_group` | `<destination>, <agent_id>` | Stores the agent's group. | read · `0x103bec0` |
| 1766 | `agent_set_group` | `<agent_id>, <value>` | Sets the agent's group. | read · `0x103be60` |
| 1767 | `agent_get_action_dir` | `<destination>, <agent_id>` | Stores the direction of the attack or block. | handler · `0x103bda8` |
| 1768 | `agent_get_animation` | `<destination>, <agent_id>, <body_part` | Stores the animation on channel 0 or 1. | read · `0x103bd20` |
| 1769 | `agent_is_in_parried_animation` | `<agent_id>` | Condition: the agent's attack was just parried or blocked. | handler · `0x103bc70` |
| 1773 | `agent_get_division` | `<destination>, <agent_id>` | Stores the agent's division. | handler · `0x103ba20` |
| 1774 | `agent_unequip_item` | `<agent_id>, <item_id>, [weapon_slot_no]` | Takes an item from the agent. | handler · `0x103b8f8` |
| 1776 | `agent_set_ammo` | `<agent_id>, <item_id>, <value>` | Sets the ammunition of an item. | handler · `0x103b798` |
| 1777 | `agent_add_offer_with_timeout` | `<agent_id>, <agent_id>, <duration-in-1/1000-seconds>` | Records an offer (such as a duel) from another agent, for a time. | handler · `0x103b6e0` |
| 1778 | `agent_check_offer_from_agent` | `<agent_id>, <agent_id>` | Condition: such an offer is still open. | read · `0x103b600` |
| 1779 | `agent_equip_item` | `<agent_id>, <item_id>, [weapon_slot_no] [modifier]` | Gives the agent an item to wear or carry. Optional: weapon slot, modifier. | handler · `0x103b320` |
| 1783 | `agent_set_division` | `<agent_id>, <value>` | Puts the agent in a division. | handler · `0x103c158` |
| 1789 | `close_order_menu` | — | Closes the order menu. | read · `0x103c660` |
| 1802 | `agent_clear_relations_with_agents` | `<agent_id>` | Deletes the agent's personal relations. | read · `0x1037750` |
| 1803 | `agent_add_relation_with_agent` | `<agent_id>, <agent_id>, <value>` | Sets the relation between two single agents: -1, 0, 1. | read · `0x1037848` |
| 1804 | `agent_get_item_slot` | `<destination>, <agent_id>, <value>` | Stores the item in slots 0 to 7. | read · `0x1037168` |
| 1806 | `agent_is_alarmed` | `<agent_id>` | Condition: the AI agent is alarmed. | read · `0x1037360` |
| 1807 | `agent_set_is_alarmed` | `<agent_id>, <value>` | Alarms or calms an AI agent. | read · `0x1037290` |
| 1808 | `agent_stop_sound` | `<agent_id>` | Stops the sound the agent is making. | handler · `0x10371f0` |
| 1809 | `agent_set_attached_scene_prop_y` | `<agent_id>, <value>` | Sets the y offset of the attached prop. | read · `0x1037a50` |
| 1825 | `agent_get_ammo_for_slot` | `<destination>, <agent_id>, <slot_no>` | Stores the ammunition in weapon slot 0 to 3. | read · `0x1036a68` |
| 1826 | `agent_is_in_line_of_sight` | `<agent_id>, <position_no>` | Condition: a position can see the agent. | handler · `0x10368b8` |
| 1827 | `agent_deliver_damage_to_agent_advanced` | `<destination>, <agent_id_deliverer>, <agent_id>, <value>, [item_id]` | Like 1722, and stores the damage actually done. | handler · `0x10365e8` |
| 1828 | `team_get_gap_distance` | `<destination>, <team_no>, <sub_class>` | Stores the space between the soldiers of a division. | handler · `0x1036570` |
| 1837 | `class_set_name` | `<sub_class>, <string_id>` | Sets the name of a division, 0 to 8. | read · `0x1038cf0` |
| 1977 | `agent_get_item_cur_ammo` | `<destination>, <agent_id>, <slot_no>` | Stores the ammunition of the item in slots 0 to 7. | read · `0x102da40` |
| 1986 | `cur_agent_set_banner_tableau_material` | `<tableau_material_id>` | In an agent trigger: puts a tableau on the agent's banner. | handler · `0x102d430` |
| 2065 | `agent_get_damage_modifier` | `<destination>, <agent_id>` | Stores the agent's damage modifier in percent. | read · `0x103fd10` |
| 2066 | `agent_get_accuracy_modifier` | `<destination>, <agent_id>` | Stores the accuracy modifier. | read · `0x103fc90` |
| 2067 | `agent_get_speed_modifier` | `<destination>, <agent_id>` | Stores the speed modifier. | read · `0x103fc07` |
| 2068 | `agent_get_reload_speed_modifier` | `<destination>, <agent_id>` | Stores the reload speed modifier. | read · `0x103ea08` |
| 2069 | `agent_get_use_speed_modifier` | `<destination>, <agent_id>` | Stores the weapon speed modifier. | read · `0x103e986` |
| 2076 | `agent_get_bone_position` | `<position_no>, <agent_no>, <bone_no>, [<local_or_global>]` | Stores the position of a bone, local or global. | handler · `0x103e800` |
| 2077 | `agent_ai_set_interact_with_player` | `<agent_no>, <value>` | Sets whether the player can talk to the agent. | read · `0x103e7a0` |
| 2080 | `agent_ai_get_look_target` | `<destination>, <agent_id>` | Stores the agent an AI agent looks at. | read · `0x103e730` |
| 2081 | `agent_ai_get_move_target` | `<destination>, <agent_id>` | Stores the agent an AI agent walks to. | read · `0x103e6c0` |
| 2082 | `agent_ai_get_behavior_target` | `<destination>, <agent_id>` | Stores the agent an AI agent acts against. | read · `0x103e650` |
| 2083 | `agent_ai_set_can_crouch` | `<agent_id>, <value>` | Lets an AI agent crouch. | read · `0x103f960` |
| 2090 | `agent_set_max_hit_points` | — | Sets the agent's maximum hit points, in percent or absolute, and fills them. | handler · `0x103f8b0` |
| 2091 | `agent_set_damage_modifier` | `<agent_id>, <value>` | Sets the melee damage modifier in percent. | read · `0x103f830` |
| 2092 | `agent_set_accuracy_modifier` | `<agent_id>, <value>` | Sets the accuracy modifier, 0 to 1000. | read · `0x103f738` |
| 2093 | `agent_set_speed_modifier` | `<agent_id>, <value>` | Sets the speed modifier, 0 to 1000. | read · `0x103f640` |
| 2094 | `agent_set_reload_speed_modifier` | `<agent_id>, <value>` | Sets the reload speed modifier, 0 to 1000. | read · `0x103f548` |
| 2095 | `agent_set_use_speed_modifier` | `<agent_id>, <value>` | Sets the weapon speed modifier, 0 to 1000. | read · `0x103f450` |
| 2096 | `agent_set_visibility` | `<agent_id>, <value>` | Shows or hides an agent. | read · `0x103f3dd` |
| 2097 | `agent_get_crouch_mode` | `<destination>, <agent_id>` | Stores whether the agent crouches. | read · `0x103fb10` |
| 2098 | `agent_set_crouch_mode` | `<agent_id>, <value>` | Makes the agent crouch or stand up. | handler · `0x103fa68` |
| 2099 | `agent_set_ranged_damage_modifier` | `<agent_id>, <value>` | Sets the ranged damage modifier in percent. | read · `0x103f9ef` |
| 2670 | `agent_ai_get_num_cached_enemies` | `<destination>, <agent_no>` | Stores how many nearby enemies the AI agent tracks (at most 16). | read · `0x10335c0` |
| 2671 | `agent_ai_get_cached_enemy` | `<destination>, <agent_no>, <cache_index>` | Stores the n-th of them, nearest first. | read · `0x10334e8` |

<a id="new-mission"></a>
### 12.10 Mission, camera, light and shaders

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 58 | `set_physics_delta_time` | `<fixed_value>` | Sets the time step of the physics simulation. No effect on Linux and macOS. | read · `0x102b430` |
| 61 | `is_camera_in_first_person` | — | Condition: the camera is in first person. | read · `0x1042238` |
| 62 | `set_camera_in_first_person` | `<value>` | Switches between first person (1) and third person (0). | handler · `0x1042200` |
| 1266 | `scene_set_day_time` | `<value>` | Sets the hour of the scene, only in `ti_before_mission_start`. | read · `0x10469a8` |
| 1943 | `mission_tpl_are_all_agents_spawned` | — | Condition: every entry point has spawned its agents. | read · `0x102e156` |
| 2006 | `mission_set_duel_mode` | `<value>` | Multiplayer: turns duel mode on or off. | read · `0x102c9cf` |
| 2008 | `mission_cam_set_screen_color` | `<value>` | Covers the screen with a colour. | read · `0x102c9ad` |
| 2009 | `mission_cam_animate_to_screen_color` | `<value>, <duration-in-1/1000-seconds>` | Changes that colour over a time. | handler · `0x102c943` |
| 2019 | `mission_cam_set_animation` | `<anim_id>` | Plays a camera animation. | read · `0x103ec84` |
| 2220 | `store_zoom_amount` | `<destination_fixed_point>` | Stores the zoom of the view. | read · `0x104054d` |
| 2221 | `set_zoom_amount` | `<value_fixed_point>` | Sets the zoom of the view. | read · `0x104051c` |
| 2222 | `is_zoom_disabled` | — | Condition: the module switched zooming off. | read · `0x104058c` |
| 2365 | `store_mission_timer_a_msec` | `<destination>` | Stores mission timer A in milliseconds. | read · `0x10325e5` |
| 2366 | `store_mission_timer_b_msec` | `<destination>` | Stores mission timer B in milliseconds. | read · `0x1032560` |
| 2367 | `store_mission_timer_c_msec` | `<destination>` | Stores mission timer C in milliseconds. | read · `0x10324db` |
| 2379 | `set_cheer_at_no_enemy` | `<value>` | Sets whether soldiers cheer when no enemy is left. | read · `0x1035f30` |
| 2386 | `set_postfx` | — | Chooses one of the post-processing settings of `postfx.txt`. | handler · `0x1035e88` |
| 2387 | `set_river_shader_to_mud` | — | Gives the river a muddy material. | handler · `0x1035df0` |
| 2389 | `set_skybox` | `<non_hdr_skybox_index>, <hdr_skybox_index>` | Chooses the skies with and without high dynamic range for the next scene. | read · `0x1035da0` |
| 2390 | `set_startup_sun_light` | `<r>, <g>, <b>` | Sets the colour of the sunlight. | read · `0x10360bb` |
| 2391 | `set_startup_ambient_light` | `<r>, <g>, <b>` | Sets the colour of the ambient light. | read · `0x1035f98` |
| 2392 | `set_startup_ground_ambient_light` | `<r>, <g>, <b>` | Sets the colour of the ambient light from the ground. | read · `0x10361c0` |
| 2393 | `rebuild_shadow_map` | — | Draws the environment shadows again. | read · `0x1034640` |
| 2394 | `get_startup_sun_light` | `<position_no>` | Stores the colour of the sunlight in a position. | read · `0x1034570` |
| 2395 | `get_startup_ambient_light` | `<position_no>` | Stores the colour of the ambient light in a position. | read · `0x10344c0` |
| 2396 | `get_startup_ground_ambient_light` | `<position_no>` | Stores the colour of the ground light in a position. | read · `0x1034410` |
| 2400 | `set_shader_param_int` | `<parameter_name>, <value>` | Sets an integer shader parameter. | read · `0x1034348` |
| 2401 | `set_shader_param_float` | `<parameter_name>, <value>` | Sets a decimal shader parameter. | read · `0x1034260` |
| 2402 | `set_shader_param_float4` | `<parameter_name>, <valuex>, <valuey>, <valuez>, <valuew>` | Sets a shader parameter of four numbers. | read · `0x1034100` |
| 2403 | `set_shader_param_float4x4` | `<parameter_name>, [0][0] [0][1] [0][2] [1][0] [1][1] [1][2] [2][0] [2][1] [2][2] [3][0] [3][1] [3][2]` | Sets a shader matrix. | read · `0x1033e50` |

<a id="new-campaign"></a>
### 12.11 Campaign, troops, parties and dialogue

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 108 | `party_end_battle` | `<party_no>` | Ends the battle the party is in on the campaign map. | handler · `0x1041b4d` |
| 991 | `get_level_boundary` | `<destination>, <level_no>` | Stores the experience needed for a level, 0 to 63, including `level_boundary_multiplier`. | read · `0x1047e18` |
| 1019 | `finish_party_battle_mode` | — | Ends the mode set with `set_party_battle_mode` (1020). | read · `0x1047bec` |
| 1090 | `add_info_page_note_tableau_mesh` | `<info_page_id>, <tableau_material_id>` | Sets the picture of an information page. | read · `0x1047888` |
| 1091 | `add_info_page_note_from_dialog` | `<info_page_id>, <note_slot_no>, <value>` | In a dialogue: adds the sentence to an information page. Checks the page number against the number of troops. | read · `0x10476f0` |
| 1092 | `add_info_page_note_from_sreg` | `<info_page_id>, <note_slot_no>, <string_id>, <value>` | Adds a string to an information page, lines 0 to 15. | read · `0x10475c0` |
| 1095 | `troop_set_note_available` | `<troop_id>, <value>` | Shows or hides a troop in the notes. | read · `0x1047580` |
| 1096 | `faction_set_note_available` | `<faction_id>, <value>` | Shows or hides a faction in the notes. | read · `0x1047538` |
| 1097 | `party_set_note_available` | `<party_id>, <value>` | Shows or hides a party in the notes. | read · `0x10474f0` |
| 1098 | `quest_set_note_available` | `<quest_id>, <value>` | Shows or hides a quest in the notes. | read · `0x10474a8` |
| 1277 | `faction_get_color` | `<color>, <faction_id>` | Stores a faction's colour. | read · `0x1046a48` |
| 1305 | `auto_set_meta_mission_at_end_commited` | — | Clears the flag that ends the current mission sequence by itself. | read · `0x1045e38` |
| 1501 | `troop_set_name` | `<troop_id>, <string_no>` | Sets a troop's name. | read · `0x10458e0` |
| 1502 | `troop_set_plural_name` | `<troop_id>, <string_no>` | Sets a troop's plural name. | read · `0x1045806` |
| 1513 | `troop_add_merchandise_with_faction` | `<troop_id>, <faction_id>, <item_type_id>, <value>` | Like 1512, but only with items the faction produces. | read · `0x1045048` |
| 1516 | `troop_get_class` | `<destination>, <troop_id>` | Stores a troop's division, 0 to 8. | read · `0x1044f98` |
| 1517 | `troop_set_class` | `<troop_id>, <value>` | Sets a troop's division. | read · `0x1044f53` |
| 1604 | `party_set_marshall` | `<party_id>, <value>` | Marks a party as a marshal's or not, which changes whom it attacks. | read · `0x1043850` |
| 1606 | `party_set_aggressiveness` | `<party_id>, <number>` | Sets a party's aggressiveness, 0 to 15. | read · `0x1043710` |
| 1607 | `party_set_courage` | `<party_id>, <number>` | Sets a party's courage, 0 to 15. | read · `0x10436a8` |
| 1638 | `party_get_ai_initiative` | `<destination>, <party_id>` | Stores a party's initiative, 0 to 100. | read · `0x1044da8` |
| 1646 | `party_get_helpfulness` | `<destination>, <party_id>` | Stores how readily a party helps others, in percent. | read · `0x1044640` |
| 1647 | `party_set_helpfulness` | `<party_id>, <number>` | Sets that value, 0 to 9999. | read · `0x10445d0` |
| 1648 | `party_set_ignore_with_player_party` | `<party_id>, <value>` | Parties that ignore the player then ignore this party as well. | read · `0x1044588` |
| 1649 | `party_get_ignore_with_player_party` | `<party_id>` | Stores the value set with 1648. | read · `0x1044531` |
| 1682 | `party_set_extra_icon` | `<party_id>, <map_icon_id>, <up_down_distance_fixed_point>, <up_down_frequency_fixed_point>, <rotate_frequency_fixed_point>, <fade_in_out_frequency_fixed_point>` | Shows a second icon above a party, with optional movement, rotation and fading. | handler · `0x103e0f5` |
| 2197 | `set_conversation_speaker_troop` | `<troop_id>` | Changes the speaking troop during a dialogue. | read · `0x10405d0` |
| 2198 | `set_conversation_speaker_agent` | `<agent_id>` | Changes the speaking agent during a dialogue. | read · `0x104059c` |
| 2205 | `set_encountered_party` | `<destination>` | Sets the encountered party. | read · `0x1040465` |

<a id="new-other"></a>
### 12.12 Strings, input, options and the rest

| No. | Operation | Parameters | Effect | Basis |
|---|---|---|---|---|
| 53 | `is_cheat_mode_enabled` | — | Condition: cheats are enabled. Absent from the official header. | read · `0x104277c` |
| 55 | `get_operation_set_version` | `<destination>` | Stores 9999. | read · `0x10423e0` |
| 65 | `game_key_get_mapped_key_name` | `<string_register>, <game_key>` | Stores the name of the key bound to a game key in a string register. | handler · `0x10424a8` |
| 77 | `omit_key_once` | `<key_id>` | The game ignores the next press of this key. | read · `0x1042056` |
| 78 | `clear_omitted_keys` | — | Clears the list of keys to ignore. | read · `0x1042043` |
| 250 | `is_trial_version` | — | Condition: the game runs as a trial version. | read · `0x1041685` |
| 255 | `is_edit_mode_enabled` | — | Condition: edit mode is enabled. | read · `0x1041675` |
| 260 | `options_get_damage_to_player` | `<destination>` | Stores the option "damage to player": 0, 1, 2. | read · `0x1041650` |
| 261 | `options_set_damage_to_player` | `<value>` | Sets the option "damage to player". | read · `0x104162d` |
| 262 | `options_get_damage_to_friends` | `<destination>` | Stores the option "damage to friends": 0, 1, 2. | read · `0x1041608` |
| 263 | `options_set_damage_to_friends` | `<value>` | Sets the option "damage to friends". | read · `0x10415e5` |
| 264 | `options_get_combat_ai` | `<destination>` | Stores the option "combat AI": 0 good, 1 average, 2 poor. | read · `0x10415c0` |
| 265 | `options_set_combat_ai` | `<value>` | Sets the option "combat AI". | read · `0x104159d` |
| 266 | `options_get_campaign_ai` | `<destination>` | Stores the option "campaign AI": 0 good, 1 average, 2 poor. | read · `0x1041578` |
| 267 | `options_set_campaign_ai` | `<value>` | Sets the option "campaign AI". | read · `0x1041555` |
| 268 | `options_get_combat_speed` | `<destination>` | Stores the option "combat speed", 0 to 4. | read · `0x1041530` |
| 269 | `options_set_combat_speed` | `<value>` | Sets the option "combat speed". | read · `0x104150c` |
| 270 | `options_get_battle_size` | `<destination>` | Stores the battle size slider, 0 to 1000. | read · `0x10414d8` |
| 271 | `options_set_battle_size` | `<value>` | Sets the battle size slider, 0 to 1000. | read · `0x10414a3` |
| 370 | `get_achievement_stat` | `<destination>, <achievement_id>, <stat_index>` | Stores a counter of an achievement. Always -1 on macOS. | handler · `0x103228d` |
| 371 | `set_achievement_stat` | `<achievement_id>, <stat_index>, <value>` | Sets a counter of an achievement. No effect on macOS. | handler · `0x1031e98` |
| 372 | `unlock_achievement` | `<achievement_id>` | Unlocks an achievement, 0 to 80. No effect on macOS. | handler · `0x10322fe` |
| 380 | `send_message_to_url` | `<string_id>, <encode_url>` | Sends a request to a web address in the background. `script_game_receive_url_response` receives the answer. | handler · `0x1032122` |
| 599 | `play_sound_at_position` | `<sound_id>, <position_no>, [options]` | Plays a sound at a position. | handler · `0x1042bf0` |
| 615 | `store_last_sound_channel` | `<destination>` | Stores the channel of the last sound played. | read · `0x1042a68` |
| 616 | `stop_sound_channel` | `<sound_channel_no>` | Stops the sound on a channel. | handler · `0x1042a40` |
| 985 | `auto_save` | — | Saves the game automatically. | handler · `0x1040c84` |
| 988 | `allow_ironman` | `<value>` | Allows or forbids the "no quitting without saving" mode. | read · `0x1040c6b` |
| 2070 | `store_trigger_param` | `<destination>, <trigger_param_no>` | Stores trigger parameter 1 to 8. | read · `0x103e962` |
| 2073 | `store_trigger_param_3` | `<destination>` | Stores trigger parameter 3. | read · `0x103e923` |
| 2318 | `str_is_empty` | `<string_register>` | Condition: the string register is empty. | read · `0x1033458` |
| 2337 | `str_store_info_page_name` | `<string_register>, <info_page_id>` | Stores the name of an information page. | read · `0x1032cd0` |
| 2345 | `str_store_info_page_name_link` | `<string_register>, <info_page_id>` | The same as a link. | read · `0x1032890` |
| 2346 | `str_store_class_name` | `<stribg_register>, <class_id>` | Stores the name of a division, 0 to 8. | read · `0x1032810` |
| 2350 | `str_store_player_username` | `<string_register>, <player_id>` | Stores a player's name. | read · `0x10327a0` |
| 2351 | `str_store_server_password` | `<string_register>` | Stores the server's password. | read · `0x1032760` |
| 2352 | `str_store_server_name` | `<string_register>` | Stores the server's name. | read · `0x1032940` |
| 2353 | `str_store_welcome_message` | `<string_register>` | Stores the welcome message. | read · `0x1032720` |
| 2355 | `str_encode_url` | `<string_register>` | Encodes a string for use in a web address. | read · `0x10326b3` |

<a id="unchanged"></a>
## 13 Unchanged

The operation does the same in both versions, including its checks and rounding. For rows marked `handler`, this holds for the operation itself, not for the function it calls.

| No. | Operation | Parameters | Basis |
|---|---|---|---|
| 30 | `ge` | `<value>, <value>` | read · [L2080](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2080) `0x102b4ad` |
| 31 | `eq` | `<value>, <value>` | read · [L2086](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2086) `0x1042766` |
| 32 | `gt` | `<value>, <value>` | read · [L2092](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2092) `0x1042750` |
| 33 | `is_between` | `<value>, <lower_bound>, <upper_bound>` | read · [L2098](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2098) `0x1042720` |
| 36 | `entering_town` | `<town_id>` | read · [L2105](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2105) `0x10425c9` |
| 37 | `map_free` | — | read · [L2119](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2119) `0x10425b5` |
| 39 | `encountered_party_is_attacker` | — | read · [L2122](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2122) `0x104259c` |
| 42 | `conversation_screen_is_active` | — | read · [L2125](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2125) `0x104257c` |
| 44 | `in_meta_mission` | — | read · [L2128](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2128) `0x1042570` |
| 47 | `set_player_troop` | `<troop_id>` | read · [L2131](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2131) `0x104242e` |
| 50 | `store_repeat_object` | — | read · [L2135](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2135) `0x1042402` |
| 60 | `set_result_string` | `<string_id>` | read · [L2138](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2138) `0x104224f` |
| 75 | `mouse_get_position` | `<position_no>` | read · [L2158](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2158) `0x10420a0` |
| 90 | `get_global_cloud_amount` | `<destination>` | read · [L2167](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2167) `0x1042004` |
| 91 | `set_global_cloud_amount` | `<value>` | read · [L2170](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2170) `0x1041fc4` |
| 92 | `get_global_haze_amount` | `<destination>` | read · [L2174](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2174) `0x1041f85` |
| 93 | `set_global_haze_amount` | `<value>` | read · [L2177](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2177) `0x1041f45` |
| 110 | `main_party_has_troop` | `<troop_id>` | read · [L2265](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2265) `0x1041ac0` |
| 130 | `party_is_in_town` | `<party_id_1>, <party_id_2>` | read · [L2273](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2273) `0x1041a48` |
| 131 | `party_is_in_any_town` | `<party_id>` | read · [L2282](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2282) `0x1041a08` |
| 132 | `party_is_active` | `<party_id>` | read · [L2286](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2286) `0x10419a5` |
| 150 | `player_has_item` | `<item_id>` | read · [L2295](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2295) `0x1041912` |
| 151 | `troop_has_item_equipped` | `<troop_id>, <item_id>` | read · [L2303](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2303) `0x10418b0` |
| 152 | `troop_is_mounted` | `<troop_id>` | read · [L2316](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2316) `0x1041870` |
| 153 | `troop_is_guarantee_ranged` | `<troop_id>` | read · [L2321](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2321) `0x1041828` |
| 154 | `troop_is_guarantee_horse` | `<troop_id>` | read · [L2330](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2330) `0x10417e0` |
| 200 | `check_quest_active` | `<quest_id>` | read · [L2339](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2339) `0x10417a0` |
| 201 | `check_quest_finished` | `<quest_id>` | read · [L2343](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2343) `0x1041760` |
| 202 | `check_quest_succeeded` | `<quest_id>` | read · [L2347](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2347) `0x1041720` |
| 203 | `check_quest_failed` | `<quest_id>` | read · [L2351](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2351) `0x10416d8` |
| 204 | `check_quest_concluded` | `<quest_id>` | read · [L2355](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2355) `0x1041695` |
| 500 | `troop_set_slot` | `<troop_id>, <slot_no>, <value>` | read · [L2361](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2361) `0x104a1d8` |
| 501 | `party_set_slot` | `<party_id>, <slot_no>, <value>` | read · [L2365](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2365) `0x104a148` |
| 502 | `faction_set_slot` | `<faction_id>, <slot_no>, <value>` | read · [L2369](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2369) `0x104a0b8` |
| 503 | `scene_set_slot` | `<scene_id>, <slot_no>, <value>` | read · [L2373](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2373) `0x104a028` |
| 505 | `agent_set_slot` | `<agent_id>, <slot_no>, <value>` | read · [L2382](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2382) `0x1049ef0` |
| 506 | `quest_set_slot` | `<quest_id>, <slot_no>, <value>` | read · [L2386](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2386) `0x1049e60` |
| 507 | `item_set_slot` | `<item_id>, <slot_no>, <value>` | read · [L2390](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2390) `0x1049dd8` |
| 520 | `troop_get_slot` | `<destination>, <troop_id>, <slot_no>` | read · [L2395](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2395) `0x104a6e0` |
| 521 | `party_get_slot` | `<destination>, <party_id>, <slot_no>` | read · [L2401](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2401) `0x104a656` |
| 522 | `faction_get_slot` | `<destination>, <faction_id>, <slot_no>` | read · [L2407](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2407) `0x104a5d2` |
| 523 | `scene_get_slot` | `<destination>, <scene_id>, <slot_no>` | read · [L2413](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2413) `0x104a54e` |
| 524 | `party_template_get_slot` | `<destination>, <party_template_id>, <slot_no>` | read · [L2419](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2419) `0x104a4d1` |
| 525 | `agent_get_slot` | `<destination>, <agent_id>, <slot_no>` | read · [L2425](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2425) `0x104a424` |
| 526 | `quest_get_slot` | `<destination>, <quest_id>, <slot_no>` | read · [L2431](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2431) `0x104a3a0` |
| 527 | `item_get_slot` | `<destination>, <item_id>, <slot_no>` | read · [L2437](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2437) `0x104a9bd` |
| 540 | `troop_slot_eq` | `<troop_id>, <slot_no>, <value>` | read · [L2444](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2444) `0x104aa98` |
| 541 | `party_slot_eq` | `<party_id>, <slot_no>, <value>` | read · [L2449](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2449) `0x104aa3a` |
| 542 | `faction_slot_eq` | `<faction_id>, <slot_no>, <value>` | read · [L2454](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2454) `0x104aaf0` |
| 543 | `scene_slot_eq` | `<scene_id>, <slot_no>, <value>` | read · [L2459](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2459) `0x1040bb8` |
| 544 | `party_template_slot_eq` | `<party_template_id>, <slot_no>, <value>` | read · [L2464](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2464) `0x104b858` |
| 545 | `agent_slot_eq` | `<agent_id>, <slot_no>, <value>` | read · [L2469](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2469) `0x104b7d0` |
| 546 | `quest_slot_eq` | `<quest_id>, <slot_no>, <value>` | read · [L2474](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2474) `0x104b770` |
| 547 | `item_slot_eq` | `<item_id>, <slot_no>, <value>` | read · [L2479](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2479) `0x104b718` |
| 560 | `troop_slot_ge` | `<troop_id>, <slot_no>, <value>` | read · [L2485](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2485) `0x104b570` |
| 561 | `party_slot_ge` | `<party_id>, <slot_no>, <value>` | read · [L2490](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2490) `0x104b9c0` |
| 562 | `faction_slot_ge` | `<faction_id>, <slot_no>, <value>` | read · [L2495](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2495) `0x104b960` |
| 563 | `scene_slot_ge` | `<scene_id>, <slot_no>, <value>` | read · [L2500](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2500) `0x104b900` |
| 564 | `party_template_slot_ge` | `<party_template_id>, <slot_no>, <value>` | read · [L2505](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2505) `0x104b8b0` |
| 565 | `agent_slot_ge` | `<agent_id>, <slot_no>, <value>` | read · [L2510](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2510) `0x104bad0` |
| 566 | `quest_slot_ge` | `<quest_id>, <slot_no>, <value>` | read · [L2515](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2515) `0x104ba20` |
| 567 | `item_slot_ge` | `<item_id>, <slot_no>, <value>` | read · [L2520](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2520) `0x104ba80` |
| 600 | `play_sound` | `<sound_id>, [options]` | handler · [L2527](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2527) `0x1042b40` |
| 601 | `play_track` | `<track_id>, [options]` | read · [L2536](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2536) `0x1042b00` |
| 602 | `play_cue_track` | `<track_id>` | read · [L2542](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2542) `0x1042ad9` |
| 603 | `music_set_situation` | `<situation_type>` | read · [L2546](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2546) `0x1042ac4` |
| 604 | `music_set_culture` | `<culture_type>` | read · [L2549](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2549) `0x1042ab2` |
| 700 | `copy_position` | — | read · [L2557](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2557) `0x10429e0` |
| 701 | `init_position` | `<position_no>` | read · [L2561](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2561) `0x1042940` |
| 702 | `get_trigger_object_position` | `<position_no>` | read · [L2565](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2565) `0x10428f0` |
| 710 | `get_distance_between_positions` | `<destination>, <position_no_1>, <position_no_2>` | read · [L2569](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2569) `0x104d1f7` |
| 718 | `position_copy_rotation` | `<position_no_1>, <position_no_2>` | read · [L2590](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2590) `0x104d3d0` |
| 719 | `position_copy_origin` | `<position_no_1>, <position_no_2>` | read · [L2594](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2594) `0x104d370` |
| 720 | `position_move_x` | — | read · [L2598](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2598) `0x104d080` |
| 721 | `position_move_y` | `<position_no>, <movement>, [value]` | read · [L2607](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2607) `0x104d020` |
| 722 | `position_move_z` | `<position_no>, <movement>, [value]` | read · [L2615](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2615) `0x1049b48` |
| 723 | `position_rotate_x` | `<position_no>, <angle>` | read · [L2623](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2623) `0x1049af0` |
| 724 | `position_rotate_y` | `<position_no>, <angle>` | read · [L2631](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2631) `0x104d22c` |
| 725 | `position_rotate_z` | `<position_no>, <angle>, [use_global_z_axis]` | read · [L2639](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2639) `0x1049a51` |
| 726 | `position_get_x` | `<destination_fixed_point>, <position_no>` | read · [L2654](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2654) `0x104be90` |
| 727 | `position_get_y` | `<destination_fixed_point>, <position_no>` | read · [L2659](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2659) `0x104be08` |
| 728 | `position_get_z` | `<destination_fixed_point>, <position_no>` | read · [L2664](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2664) `0x104bd80` |
| 729 | `position_set_x` | `<position_no>, <value_fixed_point>` | read · [L2669](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2669) `0x104bd30` |
| 730 | `position_set_y` | `<position_no>, <value_fixed_point>` | read · [L2673](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2673) `0x104bce0` |
| 731 | `position_set_z` | `<position_no>, <value_fixed_point>` | read · [L2677](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2677) `0x104bc90` |
| 735 | `position_get_scale_x` | `<destination_fixed_point>, <position_no>` | read · [L2681](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2681) `0x104bb58` |
| 736 | `position_get_scale_y` | `<destination_fixed_point>, <position_no>` | read · [L2686](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2686) `0x104c080` |
| 737 | `position_get_scale_z` | `<destination_fixed_point>, <position_no>` | read · [L2691](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2691) `0x104bff8` |
| 740 | `position_get_rotation_around_z` | `<destination>, <position_no>` | read · [L2696](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2696) `0x104c1a0` |
| 741 | `position_normalize_origin` | `<destination_fixed_point>, <position_no>` | read · [L2703](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2703) `0x104c108` |
| 791 | `position_set_z_to_ground_level` | `<position_no>` | handler · [L2710](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2710) `0x1048978` |
| 901 | `start_background_presentation` | `<presentation_id>` | read · [L2726](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2726) `0x1048e30` |
| 902 | `presentation_set_duration` | `<duration-in-1/100-seconds>` | read · [L2731](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2731) `0x1048b78` |
| 911 | `create_mesh_overlay` | `<destination>, <mesh_id>` | handler · [L2740](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2740) `0x1048738` |
| 912 | `create_button_overlay` | `<destination>, <string_id>` | handler · [L2744](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2744) `0x1048658` |
| 913 | `create_image_button_overlay` | `<destination>, <mesh_id>, <mesh_id>` | handler · [L2749](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2749) `0x10485e8` |
| 914 | `create_slider_overlay` | `<destination>, <min_value>, <max_value>` | handler · [L2753](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2753) `0x10485a4` |
| 915 | `create_progress_overlay` | `<destination>, <min_value>, <max_value>` | handler · [L2757](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2757) `0x1048560` |
| 916 | `create_combo_button_overlay` | `<destination>` | handler · [L2761](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2761) `0x1048528` |
| 917 | `create_text_box_overlay` | `<destination>` | handler · [L2765](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2765) `0x10484f0` |
| 918 | `create_check_box_overlay` | `<destination>` | handler · [L2769](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2769) `0x1048468` |
| 938 | `create_image_button_overlay_with_tableau_material` | `<destination>, <mesh_id>, <tableau_material_id>, <value>` | handler · [L2847](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2847) `0x1049670` |
| 939 | `create_mesh_overlay_with_tableau_material` | `<destination>, <mesh_id>, <tableau_material_id>, <value>` | handler · [L2853](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2853) `0x10495f0` |
| 940 | `create_game_button_overlay` | `<destination>, <string_id>` | handler · [L2858](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2858) `0x1049518` |
| 980 | `context_menu_add_item` | `<string_id>, <value>` | read · [L2863](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2863) `0x1040cd7` |
| 990 | `get_average_game_difficulty` | `<destination>` | handler · [L2871](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2871) `0x1040c30` |
| 1003 | `all_enemies_defeated` | — | read · [L2877](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2877) `0x1047d78` |
| 1005 | `num_active_teams_le` | `<value>` | read · [L2882](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2882) `0x1047c31` |
| 1006 | `main_hero_fallen` | — | read · [L2888](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2888) `0x1047bf8` |
| 1020 | `set_party_battle_mode` | — | read · [L2891](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2891) `0x1047be0` |
| 1021 | `set_camera_follow_party` | `<party_id>` | read · [L2894](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2894) `0x1047ba7` |
| 1030 | `rest_for_hours` | `<rest_period>, [time_speed] [remain_attackable]` | read · [L2905](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2905) `0x1047af0` |
| 1031 | `rest_for_hours_interactive` | `<rest_period>, [time_speed] [remain_attackable]` | read · [L2920](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2920) `0x1047a70` |
| 1062 | `add_xp_to_troop` | `<value>, [troop_id]` | read · [L2934](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2934) `0x1047a40` |
| 1063 | `add_gold_as_xp` | `<value>, [troop_id]` | read · [L2939](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2939) `0x10479c7` |
| 1064 | `add_xp_as_reward` | `<value>` | read · [L2942](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2942) `0x10479b0` |
| 1080 | `set_party_creation_random_limits` | `<min_value>, <max_value>` | read · [L2950](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2950) `0x10478e0` |
| 1100 | `spawn_around_party` | — | handler · [L2967](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2967) `0x10473ea` |
| 1103 | `set_spawn_radius` | `<value>` | read · [L2974](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2974) `0x10473d0` |
| 1105 | `display_log_message` | `<string_id>, [hex_colour_code]` | read · [L2977](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L2977) `0x10470a0` |
| 1106 | `display_message` | `<string_id>, [hex_colour_code]` | read · [L3000](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3000) `0x1046fb4` |
| 1107 | `set_show_messages` | `<value>` | read · [L3013](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3013) `0x1046fa0` |
| 1108 | `add_troop_note_tableau_mesh` | `<troop_id>, <tableau_material_id>` | read · [L3016](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3016) `0x1046f48` |
| 1109 | `add_faction_note_tableau_mesh` | `<faction_id>, <tableau_material_id>` | read · [L3020](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3020) `0x1046ef0` |
| 1110 | `add_party_note_tableau_mesh` | `<party_id>, <tableau_material_id>` | read · [L3024](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3024) `0x1046e9b` |
| 1111 | `add_quest_note_tableau_mesh` | `<quest_id>, <tableau_material_id>` | read · [L3028](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3028) `0x104c8c8` |
| 1120 | `tutorial_box` | `<string_id>, <string_id>` | handler · [L3092](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3092) `0x104b270` |
| 1121 | `question_box` | `<string_id>, [<yes_string_id>] [<no_string_id>]` | handler · [L3105](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3105) `0x102b1b3` |
| 1170 | `reset_price_rates` | — | read · [L3137](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3137) `0x104aff0` |
| 1171 | `set_price_rate_for_item` | `<item_id>, <value_percentage>` | read · [L3140](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3140) `0x104afa6` |
| 1172 | `set_price_rate_for_item_type` | `<item_type_id>, <value_percentage>` | read · [L3144](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3144) `0x104af38` |
| 1201 | `party_join` | — | read · [L3149](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3149) `0x104b0aa` |
| 1202 | `party_join_as_prisoner` | — | read · [L3157](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3157) `0x1049978` |
| 1210 | `remove_member_from_party` | `<troop_id>, [party_id]` | read · [L3185](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3185) `0x10305a8` |
| 1211 | `remove_regular_prisoners` | `<party_id>` | handler · [L3200](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3200) `0x1030290` |
| 1215 | `remove_troops_from_companions` | `<troop_id>, <value>` | read · [L3215](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3215) `0x10304a0` |
| 1216 | `remove_troops_from_prisoners` | `<troop_id>, <value>` | read · [L3231](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3231) `0x10301ac` |
| 1225 | `heal_party` | `<party_id>` | handler · [L3248](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3248) `0x1030040` |
| 1230 | `disable_party` | `<party_id>` | read · [L3271](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3271) `0x1030000` |
| 1231 | `enable_party` | `<party_id>` | read · [L3275](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3275) `0x102ffc0` |
| 1232 | `remove_party` | `<party_id>` | handler · [L3279](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3279) `0x102ff90` |
| 1233 | `add_companion_party` | `<troop_id_hero>` | handler · [L3283](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3283) `0x1046b88` |
| 1250 | `add_troop_to_site` | `<troop_id>, <scene_id>, <entry_no>` | read · [L3296](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3296) `0x1046b38` |
| 1251 | `remove_troop_from_site` | `<troop_id>, <scene_id>` | read · [L3301](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3301) `0x1046af8` |
| 1261 | `modify_visitors_at_site` | `<scene_id>` | read · [L3305](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3305) `0x1046ad0` |
| 1270 | `set_relation` | `<faction_id>, <faction_id>, <value>` | handler · [L3353](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3353) `0x1046740` |
| 1275 | `faction_set_name` | `<faction_id>, <string_id>` | read · [L3391](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3391) `0x1046668` |
| 1276 | `faction_set_color` | `<faction_id>, <value>` | read · [L3395](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3395) `0x1046620` |
| 1280 | `start_quest` | `<quest_id>` | handler · [L3402](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3402) `0x10469f0` |
| 1281 | `complete_quest` | `<quest_id>` | handler · [L3413](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3413) `0x1046aa0` |
| 1282 | `succeed_quest` | `<quest_id>` | handler · [L3417](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3417) `0x10451f8` |
| 1283 | `fail_quest` | `<quest_id>` | handler · [L3421](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3421) `0x1045750` |
| 1284 | `cancel_quest` | `<quest_id>` | handler · [L3425](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3425) `0x1045720` |
| 1285 | `set_quest_progression` | `<quest_id>, <value>` | read · [L3429](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3429) `0x10456e0` |
| 1286 | `conclude_quest` | `<quest_id>` | handler · [L3433](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3433) `0x10456b0` |
| 1290 | `setup_quest_text` | `<quest_id>` | read · [L3437](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3437) `0x1045520` |
| 1291 | `setup_quest_giver` | `<quest_id>, <string_id>` | read · [L3443](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3443) `0x1045450` |
| 1300 | `start_encounter` | `<party_id>` | handler · [L3450](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3450) `0x1045413` |
| 1301 | `leave_encounter` | — | read · [L3454](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3454) `0x1045400` |
| 1302 | `encounter_attack` | — | read · [L3457](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3457) `0x1046e88` |
| 1303 | `select_enemy` | `<value>` | handler · [L3460](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3460) `0x1046e5b` |
| 1304 | `set_passage_menu` | `<value>` | read · [L3464](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3464) `0x1045e44` |
| 1307 | `end_current_battle` | — | read · [L3468](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3468) `0x1046e00` |
| 1320 | `set_mercenary_source_party` | — | read · [L3471](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3471) `0x1046dd0` |
| 1490 | `set_merchandise_modifier_quality` | `quality = 100` | read · [L3475](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3475) `0x1046e0c` |
| 1492 | `reset_item_probabilities` | — | read · [L3483](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3483) `0x1044ef0` |
| 1493 | `set_item_probability_in_merchandise` | `<itm_id>, <value>` | read · [L3491](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3491) `0x10459b8` |
| 1505 | `troop_set_type` | `<troop_id>, <gender>` | read · [L3505](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3505) `0x1045ec8` |
| 1506 | `troop_get_type` | `<destination>, <troop_id>` | read · [L3510](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3510) `0x1045e70` |
| 1507 | `troop_is_hero` | `<troop_id>` | read · [L3497](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3497) `0x1045f40` |
| 1508 | `troop_is_wounded` | `<troop_id>` | read · [L3501](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3501) `0x10451a0` |
| 1509 | `troop_set_auto_equip` | `<troop_id>, <value>` | read · [L3514](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3514) `0x1045150` |
| 1510 | `troop_ensure_inventory_space` | `<troop_id>, <value>` | handler · [L3523](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3523) `0x1045120` |
| 1511 | `troop_sort_inventory` | `<troop_id>` | handler · [L3527](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3527) `0x10450e0` |
| 1515 | `troop_get_xp` | `<destination>, <troop_id>` | read · [L3536](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3536) `0x1044ff0` |
| 1520 | `troop_raise_attribute` | `<troop_id>, <attribute_id>, <value>` | read · [L3540](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3540) `0x10465c0` |
| 1521 | `troop_raise_skill` | `<troop_id>, <skill_id>, <value>` | read · [L3544](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3544) `0x1046490` |
| 1522 | `troop_raise_proficiency` | `<troop_id>, <proficiency_no>, <value>` | read · [L3548](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3548) `0x1046020` |
| 1523 | `troop_raise_proficiency_linear` | — | read · [L3552](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3552) `0x1045f88` |
| 1525 | `troop_add_proficiency_points` | `<troop_id>, <value>` | read · [L3556](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3556) `0x10453a0` |
| 1529 | `troop_remove_gold` | `<troop_id>, <value>` | handler · [L3566](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3566) `0x10452e8` |
| 1530 | `troop_add_item` | `<troop_id>, <item_id>, [modifier]` | handler · [L3574](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3574) `0x1045228` |
| 1531 | `troop_remove_item` | `<troop_id>, <item_id>` | handler · [L3588](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3588) `0x1046328` |
| 1532 | `troop_clear_inventory` | `<troop_id>` | read · [L3601](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3601) `0x10462d2` |
| 1533 | `troop_equip_items` | `<troop_id>` | handler · [L3605](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3605) `0x1046448` |
| 1534 | `troop_inventory_slot_set_item_amount` | `<troop_id>, <inventory_slot_no>, <value>` | read · [L3609](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3609) `0x1045d70` |
| 1535 | `troop_add_items` | `<troop_id>, <item_id>, <number>` | read · [L3652](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3652) `0x10461c8` |
| 1536 | `troop_remove_items` | — | handler · [L3665](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3665) `0x1046088` |
| 1537 | `troop_inventory_slot_get_item_amount` | `<destination>, <troop_id>, <inventory_slot_no>` | read · [L3633](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3633) `0x1040b00` |
| 1538 | `troop_inventory_slot_get_item_max_amount` | `<destination>, <troop_id>, <inventory_slot_no>` | read · [L3643](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3643) `0x1040a50` |
| 1540 | `troop_get_inventory_capacity` | `<destination>, <troop_id>` | read · [L3718](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3718) `0x1043dd0` |
| 1541 | `troop_get_inventory_slot` | `<destination>, <troop_id>, <inventory_slot_no>` | read · [L3724](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3724) `0x1043fbc` |
| 1542 | `troop_get_inventory_slot_modifier` | `<destination>, <troop_id>, <inventory_slot_no>` | read · [L3735](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3735) `0x1043c20` |
| 1543 | `troop_set_inventory_slot` | `<troop_id>, <inventory_slot_no>, <value>` | read · [L3745](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3745) `0x1043b80` |
| 1544 | `troop_set_inventory_slot_modifier` | `<troop_id>, <inventory_slot_no>, <value>` | read · [L3754](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3754) `0x1043ae0` |
| 1550 | `troop_set_faction` | `<troop_id>, <faction_id>` | read · [L3763](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3763) `0x1043a88` |
| 1560 | `troop_set_health` | `<troop_id>, <relative health (0-100` | read · [L3767](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3767) `0x1043d40` |
| 1561 | `troop_get_upgrade_troop` | `<destination>, <troop_id>, <upgrade_path>` | read · [L3780](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3780) `0x1043cd0` |
| 1570 | `item_get_type` | `<destination>, <item_id>` | read · [L3789](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3789) `0x1044068` |
| 1601 | `party_get_num_companions` | `<destination>, <party_id>` | read · [L3795](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3795) `0x1043998` |
| 1602 | `party_get_num_prisoners` | `<destination>, <party_id>` | read · [L3799](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3799) `0x1043928` |
| 1603 | `party_set_flags` | `<party_id>, <flag>, <clear_or_set>` | handler · [L3803](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3803) `0x1043890` |
| 1605 | `party_set_extra_text` | `<party_id>, <string>` | read · [L3814](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3814) `0x1043780` |
| 1608 | `party_get_current_terrain` | `<destination>, <party_id>` | read · [L3818](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3818) `0x1043650` |
| 1609 | `party_get_template_id` | `<destination>, <party_id>` | read · [L3822](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3822) `0x10435f8` |
| 1615 | `party_remove_members` | — | read · [L3858](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3858) `0x1043130` |
| 1616 | `party_remove_prisoners` | — | read · [L3864](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3864) `0x1043220` |
| 1617 | `party_clear` | `<party_id>` | read · [L3869](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3869) `0x1043083` |
| 1618 | `party_wound_members` | `<party_id>, <troop_id>, <number>` | read · [L3877](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3877) `0x1042ff8` |
| 1619 | `party_remove_members_wounded_first` | — | read · [L3898](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3898) `0x1042f80` |
| 1620 | `party_set_faction` | `<party_id>, <faction_id>` | read · [L3903](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3903) `0x1042f08` |
| 1623 | `party_relocate_near_party` | `<party_id>, <target_party_id>, <value_spawn_radius>` | handler · [L3910](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3910) `0x1042e10` |
| 1627 | `map_get_random_position_around_position` | `<dest_position_no>, <source_position_no>, <radius>` | read · [L3928](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3928) `0x1044a68` |
| 1628 | `map_get_land_position_around_position` | `<dest_position_no>, <source_position_no>, <radius>` | read · [L3933](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3933) `0x1044a00` |
| 1629 | `map_get_water_position_around_position` | `<dest_position_no>, <source_position_no>, <radius>` | read · [L3938](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3938) `0x1044970` |
| 1630 | `party_count_members_of_type` | `<destination>, <party_id>, <troop_id>` | handler · [L3943](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3943) `0x10448e8` |
| 1631 | `party_count_companions_of_type` | `<destination>, <party_id>, <troop_id>` | handler · [L3949](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3949) `0x1044877` |
| 1632 | `party_count_prisoners_of_type` | `<destination>, <party_id>, <troop_id>` | handler · [L3949](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3949) `0x1044877` |
| 1640 | `party_set_ai_behavior` | `<party_id>, <ai_bhvr>` | read · [L3991](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L3991) `0x1044240` |
| 1642 | `party_set_ai_target_position` | `<party_id>, <position_no>` | read · [L4006](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4006) `0x1044180` |
| 1643 | `party_set_ai_patrol_radius` | `<party_id>, <radius_in_km>` | read · [L4010](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4010) `0x1044130` |
| 1644 | `party_ignore_player` | `<party_id>, <duration_in_hours>` | read · [L4016](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4016) `0x10440b8` |
| 1645 | `party_set_bandit_attraction` | `<party_id>, <attaraction>` | read · [L4025](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4025) `0x10446d0` |
| 1650 | `party_get_num_companion_stacks` | `<destination>, <party_id>` | read · [L4031](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4031) `0x10444a7` |
| 1651 | `party_get_num_prisoner_stacks` | `<destination>, <party_id>` | read · [L4035](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4035) `0x1044420` |
| 1660 | `party_attach_to_party` | `<party_id>, <party_id to attach to>` | handler · [L4088](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4088) `0x102c388` |
| 1661 | `party_detach` | `<party_id>` | handler · [L4094](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4094) `0x102c35a` |
| 1662 | `party_collect_attachments_to_party` | `<party_id>, <destination party_id>` | handler · [L4098](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4098) `0x103dd40` |
| 1663 | `party_quick_attach_to_current_battle` | `<party_id>, <side (0:players side, 1:enemy side` | handler · [L4104](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4104) `0x103db90` |
| 1665 | `party_get_cur_town` | `<destination>, <party_id>` | read · [L4109](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4109) `0x103db30` |
| 1666 | `party_leave_cur_battle` | `<party_id>` | handler · [L4120](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4120) `0x103daf0` |
| 1667 | `party_set_next_battle_simulation_time` | `<party_id>, <next_simulation_time_in_hours>` | read · [L4124](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4124) `0x103dca0` |
| 1669 | `party_set_name` | `<party_id>, <string_no>` | read · [L4134](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4134) `0x103dbc0` |
| 1670 | `party_add_xp_to_stack` | `<party_id>, <stack_no>, <xp_amount>` | handler · [L4140](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4140) `0x103de00` |
| 1671 | `party_get_morale` | `<destination>, <party_id>` | read · [L4148](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4148) `0x103da60` |
| 1672 | `party_set_morale` | `<party_id>, <value>` | handler · [L4153](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4153) `0x103d930` |
| 1673 | `party_upgrade_with_xp` | `<party_id>, <xp_amount>, <upgrade_path>` | handler · [L4160](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4160) `0x103d8d8` |
| 1674 | `party_add_xp` | `<party_id>, <xp_amount>` | handler · [L4165](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4165) `0x103d890` |
| 1675 | `party_add_template` | `<party_id>, <party_template_id>, [reverse_prisoner_status]` | handler · [L4169](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4169) `0x103d840` |
| 1676 | `party_set_icon` | `<party_id>, <map_icon_id>` | handler · [L4174](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4174) `0x103d7c0` |
| 1677 | `party_set_banner_icon` | `<party_id>, <map_icon_id>` | handler · [L4180](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4180) `0x103d740` |
| 1678 | `party_add_particle_system` | `<party_id>, <particle_system_id>` | handler · [L4186](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4186) `0x103d6e0` |
| 1679 | `party_clear_particle_systems` | `<party_id>` | read · [L4190](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4190) `0x103d680` |
| 1680 | `party_get_battle_opponent` | `<destination>, <party_id>` | read · [L4194](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4194) `0x103e2a8` |
| 1681 | `party_get_icon` | `<destination>, <party_id>` | read · [L4210](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4210) `0x103e250` |
| 1685 | `party_get_skill_level` | `<destination>, <party_id>, <skill_no>` | handler · [L4214](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4214) `0x103e090` |
| 1690 | `get_battle_advantage` | `<destination>` | read · [L4223](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4223) `0x103dfc8` |
| 1691 | `set_battle_advantage` | `<value>` | read · [L4226](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4226) `0x103dfa0` |
| 1694 | `party_get_attached_to` | `<destination>, <party_id>` | read · [L4229](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4229) `0x103e440` |
| 1695 | `party_get_num_attached_parties` | `<destination>, <party_id>` | read · [L4237](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4237) `0x103e4d8` |
| 1696 | `party_get_attached_party_with_rank` | `<destination>, <party_id>, <attached_party_no>` | read · [L4245](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4245) `0x103e3a8` |
| 1697 | `inflict_casualties_to_party_group` | `<parent_party_id>, <attack_rounds>, <party_id_to_add_causalties_to>` | handler · [L4259](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4259) `0x103e568` |
| 1698 | `distribute_party_among_party_group` | `<party_to_be_distributed>, <group_root_party>` | handler · [L4269](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4269) `0x103e3e0` |
| 1700 | `get_player_agent_no` | `<destination>` | read · [L4277](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4277) `0x103c7f0` |
| 1701 | `get_player_agent_kill_count` | `<destination>, [get_wounded]` | read · [L4281](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4281) `0x103d500` |
| 1702 | `agent_is_alive` | `<agent_id>` | read · [L4294](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4294) `0x103d4a0` |
| 1703 | `agent_is_wounded` | `<agent_id>` | read · [L4298](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4298) `0x103d540` |
| 1704 | `agent_is_human` | `<agent_id>` | read · [L4302](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4302) `0x103d448` |
| 1705 | `get_player_agent_own_troop_kill_count` | `<destination>, [get_wounded]` | read · [L4288](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4288) `0x103d408` |
| 1706 | `agent_is_ally` | `<agent_id>` | handler · [L4306](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4306) `0x103d370` |
| 1708 | `agent_is_defender` | `<agent_id>` | handler · [L4315](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4315) `0x103d258` |
| 1709 | `agent_get_look_position` | `<position_no>, <agent_id>` | read · [L4331](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4331) `0x103d128` |
| 1710 | `agent_get_position` | `<position_no>, <agent_id>` | read · [L4344](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4344) `0x103d088` |
| 1714 | `agent_get_horse` | `<destination>, <agent_id>` | read · [L4361](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4361) `0x103cde0` |
| 1715 | `agent_get_rider` | `<destination>, <agent_id>` | read · [L4365](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4365) `0x103cd70` |
| 1716 | `agent_get_party_id` | `<destination>, <agent_id>` | read · [L4369](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4369) `0x103cd00` |
| 1717 | `agent_get_entry_no` | `<destination>, <agent_id>` | read · [L4373](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4373) `0x103d610` |
| 1718 | `agent_get_troop_id` | `<destination>, <agent_id>` | read · [L4377](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4377) `0x103d5a0` |
| 1719 | `agent_get_item_id` | `<destination>, <agent_id>` | read · [L4381](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4381) `0x10399c0` |
| 1720 | `store_agent_hit_points` | — | read · [L4386](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4386) `0x1039928` |
| 1721 | `agent_set_hit_points` | — | handler · [L4399](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4399) `0x1039850` |
| 1723 | `agent_get_kill_count` | `<destination>, <agent_id>, [get_wounded]` | read · [L4448](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4448) `0x1039510` |
| 1726 | `agent_get_wielded_item` | `<destination>, <agent_id>, <hand_no>` | read · [L4457](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4457) `0x10393b0` |
| 1728 | `agent_refill_ammo` | `<agent_id>` | handler · [L4468](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4468) `0x10392a4` |
| 1729 | `agent_has_item_equipped` | `<agent_id>, <item_id>` | read · [L4472](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4472) `0x1039210` |
| 1731 | `agent_get_scripted_destination` | `<position_no>, <agent_id>` | read · [L4497](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4497) `0x10390c0` |
| 1735 | `agent_clear_scripted_mode` | `<agent_id>` | read · [L4501](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4501) `0x103ae10` |
| 1736 | `agent_set_speed_limit` | `<agent_id>, <speed_limit(kilometers/hour` | read · [L4505](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4505) `0x103ada0` |
| 1737 | `agent_ai_set_always_attack_in_melee` | `<agent_id>, <value>` | read · [L4512](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4512) `0x103ad40` |
| 1738 | `agent_get_simple_behavior` | `<destination>, <agent_id>` | read · [L4516](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4516) `0x103acd0` |
| 1739 | `agent_get_combat_state` | `<destination>, <agent_id>` | read · [L4520](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4520) `0x103ac58` |
| 1741 | `agent_set_stand_animation` | `<agent_id>, <anim_id>` | read · [L4528](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4528) `0x103b0f8` |
| 1742 | `agent_set_walk_forward_animation` | `<agent_id>, <anim_id>` | read · [L4532](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4532) `0x103b098` |
| 1743 | `agent_set_animation_progress` | `<agent_id>, <value_fixed_point>` | read · [L4536](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4536) `0x103b010` |
| 1750 | `agent_play_sound` | `<agent_id>, <sound_id>` | handler · [L4543](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4543) `0x103a8a0` |
| 1770 | `agent_get_team` | `<destination>, <agent_id>` | read · [L4551](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4551) `0x103bbe8` |
| 1772 | `agent_get_class` | `<destination>, <agent_id>` | handler · [L4569](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4569) `0x103ba98` |
| 1788 | `teams_are_enemies` | `<team_no>, <team_no_2>` | read · [L4617](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4617) `0x103bf30` |
| 1796 | `team_set_relation` | `<team_no>, <team_no_2>, <value>` | read · [L4673](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4673) `0x10306f0` |
| 1797 | `set_rain` | `<rain-type>, <strength>` | read · [L4682](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4682) `0x10376e9` |
| 1799 | `get_scene_boundaries` | `<position_min>, <position_max>` | read · [L4710](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4710) `0x1037470` |
| 1810 | `scene_prop_get_num_instances` | `<destination>, <scene_prop_id>` | handler · [L4721](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4721) `0x1037958` |
| 1811 | `scene_prop_get_instance` | `<destination>, <scene_prop_id>, <instance_no>` | handler · [L4725](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4725) `0x10379f7` |
| 1851 | `prop_instance_get_starting_position` | `<position_no>, <scene_prop_id>` | read · [L4739](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4739) `0x1038188` |
| 1852 | `prop_instance_get_scale` | `<position_no>, <scene_prop_id>` | read · [L4743](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4743) `0x1038050` |
| 1860 | `prop_instance_animate_to_position` | `<scene_prop_id>, position, <duration-in-1/100-seconds>` | handler · [L4760](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4760) `0x1037c38` |
| 1906 | `set_mission_result` | `<value>` | read · [L4778](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4778) `0x102eb83` |
| 1907 | `finish_mission` | `<delay_in_seconds>` | read · [L4781](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4781) `0x102eb38` |
| 1910 | `jump_to_scene` | `<scene_id>, <entry_no>` | read · [L4784](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4784) `0x102eb07` |
| 1920 | `start_mission_conversation` | `<troop_id>` | handler · [L4796](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4796) `0x102ea39` |
| 1930 | `add_reinforcements_to_entry` | `<mission_template_entry_no>, <value>` | handler · [L4802](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4802) `0x102ea1c` |
| 1940 | `mission_tpl_entry_set_override_flags` | `<mission_template_id>, <entry_no>, <value>` | read · [L4811](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4811) `0x102e980` |
| 1941 | `mission_tpl_entry_clear_override_items` | `<mission_template_id>, <entry_no>` | read · [L4819](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4819) `0x102e918` |
| 1950 | `set_current_color` | — | read · [L4838](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4838) `0x102e0f7` |
| 1955 | `set_position_delta` | — | read · [L4850](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4850) `0x102e098` |
| 1960 | `add_point_light` | `[flicker_magnitude] [flicker_interval]` | handler · [L4861](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4861) `0x102e4f0` |
| 1965 | `particle_system_add_new` | `<par_sys_id>, [position_no]` | handler · [L4883](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4883) `0x102dfa0` |
| 1968 | `particle_system_emit` | `<par_sys_id>, <value_num_particles>, <value_period>` | handler · [L4905](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4905) `0x102ded0` |
| 1970 | `set_spawn_position` | `<position_no>` | read · [L4937](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4937) `0x102dd38` |
| 1972 | `spawn_agent` | `<troop_id>` | handler · [L4951](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4951) `0x102dc78` |
| 1973 | `spawn_horse` | `<item_kind_id>, <item_modifier>` | handler · [L4957](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4957) `0x102dbf0` |
| 1980 | `cur_tableau_add_tableau_mesh` | `<tableau_material_id>, <value>, <position_register_no>` | handler · [L4969](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4969) `0x102d730` |
| 1981 | `cur_item_set_tableau_material` | `<tableau_material_id>, <instance_code>` | handler · [L4989](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L4989) `0x102d6b8` |
| 1983 | `cur_map_icon_set_tableau_material` | `<tableau_material_id>, <instance_code>` | handler · [L5017](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5017) `0x102d918` |
| 1984 | `cur_tableau_render_as_alpha_mask` | — | read · [L5029](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5029) `0x102da10` |
| 1985 | `cur_tableau_set_background_color` | `<value>` | read · [L5033](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5033) `0x102d210` |
| 1987 | `cur_tableau_set_ambient_light` | `<red_fixed_point>, <green_fixed_point>, <blue_fixed_point>` | read · [L5037](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5037) `0x102d3b0` |
| 1988 | `cur_tableau_set_camera_position` | `<position_no>` | handler · [L5051](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5051) `0x102d340` |
| 1989 | `cur_tableau_set_camera_parameters` | `<is_perspective>, <camera_width_times_1000>, <camera_height_times_1000>, <camera_near_times_1000>, <camera_far_times_1000>` | handler · [L5055](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5055) `0x102d248` |
| 1990 | `cur_tableau_add_point_light` | `<map_icon_id>, <position_no>, <red_fixed_point>, <green_fixed_point>, <blue_fixed_point>` | handler · [L5069](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5069) `0x102d5a0` |
| 1991 | `cur_tableau_add_sun_light` | `<map_icon_id>, <position_no>, <red_fixed_point>, <green_fixed_point>, <blue_fixed_point>` | handler · [L5081](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5081) `0x102d4f0` |
| 1992 | `cur_tableau_add_mesh` | `<mesh_id>, <position_no>, <value_fixed_point>, <value_fixed_point>` | handler · [L5092](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5092) `0x102d120` |
| 1993 | `cur_tableau_add_mesh_with_vertex_color` | `<mesh_id>, <position_no>, <value_fixed_point>, <value_fixed_point>, <value>` | handler · [L5115](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5115) `0x102d030` |
| 1994 | `cur_tableau_add_map_icon` | `<map_icon_id>, <position_no>, <value_fixed_point>` | handler · [L5138](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5138) `0x102cee0` |
| 1995 | `cur_tableau_add_troop` | `<troop_id>, <position_no>, <animation_id>, <instance_no>` | handler · [L5151](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5151) `0x102ce30` |
| 1996 | `cur_tableau_add_horse` | `<item_id>, <position_no>, <animation_id>` | handler · [L5166](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5166) `0x102cf90` |
| 1997 | `cur_tableau_set_override_flags` | `<value>` | read · [L5177](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5177) `0x102cd70` |
| 1998 | `cur_tableau_clear_override_items` | — | read · [L5181](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5181) `0x102cdf8` |
| 1999 | `cur_tableau_add_override_item` | `<item_kind_id>` | read · [L5185](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5185) `0x102cda8` |
| 2000 | `cur_tableau_add_mesh_with_scale_and_vertex_color` | `<mesh_id>, <position_no>, <position_no>, <value_fixed_point>, <value>` | handler · [L5193](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5193) `0x102cc40` |
| 2001 | `mission_cam_set_mode` | `<mission_cam_mode>, <duration-in-1/1000-seconds>, <value>` | handler · [L5214](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5214) `0x102cbff` |
| 2002 | `mission_get_time_speed` | `<destination_fixed_point>` | read · [L5233](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5233) `0x102cb60` |
| 2010 | `mission_cam_get_position` | `<position_register_no>` | handler · [L5256](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5256) `0x102c88b` |
| 2011 | `mission_cam_set_position` | `<position_register_no>` | read · [L5260](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5260) `0x102c7e0` |
| 2012 | `mission_cam_animate_to_position` | `<position_register_no>, <duration-in-1/1000-seconds>, <value>` | handler · [L5266](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5266) `0x103f0cd` |
| 2013 | `mission_cam_get_aperture` | `<destination>` | read · [L5280](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5280) `0x103f03e` |
| 2017 | `mission_cam_set_target_agent` | `<agent_id>, <value>` | read · [L5318](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5318) `0x103ecdb` |
| 2018 | `mission_cam_clear_target_agent` | — | read · [L5325](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5325) `0x103ecbc` |
| 2020 | `talk_info_show` | `<hide_or_show>` | read · [L5332](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5332) `0x103fee1` |
| 2021 | `talk_info_set_relation_bar` | `<value>` | read · [L5336](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5336) `0x103fec8` |
| 2022 | `talk_info_set_line` | `<line_no>, <string_no>` | read · [L5340](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5340) `0x103f298` |
| 2031 | `set_background_mesh` | `<mesh_id>` | read · [L5347](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5347) `0x103f230` |
| 2032 | `set_game_menu_tableau_mesh` | `<tableau_material_id>, <value>, <position_register_no>` | read · [L5352](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5352) `0x103fdd8` |
| 2061 | `disable_menu_option` | — | read · [L5464](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5464) `0x103fd90` |
| 2071 | `store_trigger_param_1` | `<destination>` | read · [L5467](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5467) `0x103e94d` |
| 2072 | `store_trigger_param_2` | `<destination>` | read · [L5470](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5470) `0x103e938` |
| 2075 | `set_trigger_result` | `<value>` | read · [L5473](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5473) `0x103e910` |
| 2105 | `val_add` | — | read · [L5478](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5478) `0x103fb80` |
| 2106 | `val_sub` | — | read · [L5481](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5481) `0x103fbdb` |
| 2107 | `val_mul` | — | read · [L5484](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5484) `0x1038fd0` |
| 2109 | `val_mod` | — | read · [L5494](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5494) `0x103ebc8` |
| 2110 | `val_min` | `operand` | read · [L5498](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5498) `0x103eb95` |
| 2111 | `val_max` | `operand` | read · [L5502](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5502) `0x103eb62` |
| 2112 | `val_clamp` | `(dest, <upper_bound> - 1` | read · [L5505](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5505) `0x103eb1e` |
| 2113 | `val_abs` | — | read · [L5509](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5509) `0x103eae8` |
| 2114 | `val_or` | — | read · [L5514](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5514) `0x103eabc` |
| 2115 | `val_and` | — | read · [L5517](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5517) `0x103ea90` |
| 2116 | `store_or` | — | read · [L5520](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5520) `0x103ff52` |
| 2117 | `store_and` | — | read · [L5523](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5523) `0x103ff26` |
| 2119 | `store_mod` | — | read · [L5526](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5526) `0x103ff7e` |
| 2120 | `store_add` | — | read · [L5530](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5530) `0x103ec58` |
| 2121 | `store_sub` | — | read · [L5533](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5533) `0x103fefa` |
| 2122 | `store_mul` | — | read · [L5536](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5536) `0x103a160` |
| 2124 | `set_fixed_point_multiplier` | `<value>` | read · [L5545](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5545) `0x103a0fa` |
| 2125 | `store_sqrt` | `<destination_fixed_point>, <value_fixed_point>` | read · [L5549](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5549) `0x1039f71` |
| 2126 | `store_pow` | `<destination_fixed_point>, <value_fixed_point>, <value_fixed_point` | read · [L5556](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5556) `0x1039ed9` |
| 2127 | `store_sin` | `<destination_fixed_point>, <value_fixed_point>` | read · [L5564](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5564) `0x1039e50` |
| 2128 | `store_cos` | `<destination_fixed_point>, <value_fixed_point>` | read · [L5572](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5572) `0x1039dc7` |
| 2129 | `store_tan` | `<destination_fixed_point>, <value_fixed_point>` | read · [L5578](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5578) `0x103a035` |
| 2130 | `convert_to_fixed_point` | `<destination_fixed_point>` | read · [L5584](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5584) `0x103a008` |
| 2131 | `convert_from_fixed_point` | `<destination>` | read · [L5587](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5587) `0x103a0be` |
| 2133 | `assign` | — | read · [L5590](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5590) `0x1039db0` |
| 2134 | `shuffle_range` | `<reg_no>, <reg_no>` | read · [L5593](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5593) `0x1039cd5` |
| 2135 | `store_random` | — | read · [L5605](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5605) `0x1039c74` |
| 2136 | `store_random_in_range` | — | read · [L5612](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5612) `0x1039c08` |
| 2149 | `store_troop_gold` | `<destination>, <troop_id>` | read · [L5622](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5622) `0x1039a30` |
| 2156 | `store_party_size` | `<destination>, [party_id]` | read · [L5639](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5639) `0x1040238` |
| 2157 | `store_party_size_wo_prisoners` | `<destination>, [party_id]` | read · [L5643](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5643) `0x10401c4` |
| 2158 | `store_troop_kind_count` | — | read · [L5646](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5646) `0x1040126` |
| 2159 | `store_num_regular_prisoners` | `<destination>, <party_id>` | read · [L5663](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5663) `0x104003f` |
| 2160 | `store_troop_count_companions` | `<destination>, <troop_id>, [party_id]` | handler · [L5680](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5680) `0x1040005` |
| 2161 | `store_troop_count_prisoners` | `<destination>, <troop_id>, [party_id]` | handler · [L5684](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5684) `0x103ffc8` |
| 2165 | `store_item_kind_count` | `<destination>, <item_id>, [troop_id]` | handler · [L5687](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5687) `0x1040910` |
| 2167 | `store_free_inventory_capacity` | `<destination>, [troop_id]` | handler · [L5691](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5691) `0x1040400` |
| 2170 | `store_skill_level` | `<destination>, <skill_id>, [troop_id]` | read · [L5694](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5694) `0x1040340` |
| 2171 | `store_character_level` | `<destination>, [troop_id]` | read · [L5699](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5699) `0x10402e9` |
| 2172 | `store_attribute_level` | `<destination>, <troop_id>, <attribute_id>` | read · [L5703](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5703) `0x10409e8` |
| 2173 | `store_troop_faction` | `<destination>, <troop_id>` | read · [L5711](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5711) `0x10408b7` |
| 2175 | `store_troop_health` | `<destination>, <troop_id>, [absolute]` | read · [L5715](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5715) `0x104094d` |
| 2176 | `store_proficiency_level` | `<destination>, <troop_id>, <attribute_id>` | read · [L5707](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5707) `0x103e5e8` |
| 2180 | `store_main_party_wounded` | — | read · [L5726](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5726) `0x10406a0` |
| 2190 | `store_relation` | `<destination>, <faction_id_1>, <faction_id_2>` | read · [L5751](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5751) `0x10405f8` |
| 2199 | `store_conversation_agent` | `<destination>` | read · [L5757](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5757) `0x104084a` |
| 2200 | `store_conversation_troop` | `<destination>` | read · [L5774](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5774) `0x1040825` |
| 2201 | `store_partner_faction` | `<destination>` | read · [L5777](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5777) `0x103f39c` |
| 2202 | `store_encountered_party` | `<destination>` | read · [L5780](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5780) `0x103f370` |
| 2203 | `store_encountered_party2` | `<destination>` | read · [L5783](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5783) `0x10404f0` |
| 2204 | `store_faction_of_party` | `<destination>, <party_id>` | read · [L5786](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5786) `0x1040498` |
| 2211 | `store_current_scene` | `<destination>` | read · [L5791](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5791) `0x1040439` |
| 2230 | `store_item_value` | `<destination>, <item_id>` | read · [L5794](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5794) `0x102ff40` |
| 2231 | `store_troop_value` | `<destination>, <troop_id>` | handler · [L5798](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5798) `0x1034b4d` |
| 2240 | `store_partner_quest` | `<destination>` | read · [L5802](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5802) `0x1034ada` |
| 2250 | `store_random_quest_in_range` | `<destination>, <lower_bound>, <upper_bound>` | read · [L5818](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5818) `0x1034a3b` |
| 2251 | `store_random_troop_to_raise` | `<destination>, <lower_bound>, <upper_bound>` | handler · [L5821](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5821) `0x1034a07` |
| 2252 | `store_random_troop_to_capture` | `<destination>, <lower_bound>, <upper_bound>` | handler · [L5824](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5824) `0x10349d0` |
| 2254 | `store_random_party_in_range` | `<destination>, <lower_bound>, <upper_bound>` | read · [L5827](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5827) `0x1034950` |
| 2255 | `store01_random_parties_in_range` | — | read · [L5830](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5830) `0x10348cb` |
| 2257 | `store_random_horse` | `<destination>` | handler · [L5844](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5844) `0x103488e` |
| 2258 | `store_random_equipment` | `<destination>` | handler · [L5847](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5847) `0x103484d` |
| 2259 | `store_random_armor` | `<destination>` | handler · [L5850](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5850) `0x103480c` |
| 2261 | `store_quest_number` | `<destination>, <quest_id>` | read · [L5853](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5853) `0x10347ce` |
| 2262 | `store_quest_item` | `<destination>, <item_id>` | read · [L5857](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5857) `0x1034790` |
| 2263 | `store_quest_troop` | `<destination>, <troop_id>` | read · [L5860](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5860) `0x1034735` |
| 2270 | `store_current_hours` | `<destination>` | read · [L5864](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5864) `0x1034709` |
| 2271 | `store_time_of_day` | `<destination>` | read · [L5867](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5867) `0x103469b` |
| 2272 | `store_current_day` | `<destination>` | read · [L5870](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5870) `0x103466f` |
| 2273 | `is_currently_night` | — | read · [L5873](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5873) `0x1034f20` |
| 2281 | `store_distance_to_party_from_party` | `<destination>, <party_id>, <party_id>` | read · [L5877](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5877) `0x1034e20` |
| 2290 | `get_party_ai_behavior` | `<destination>, <party_id>` | read · [L5885](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5885) `0x1034dc8` |
| 2291 | `get_party_ai_object` | `<destination>, <party_id>` | read · [L5889](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5889) `0x1034d70` |
| 2292 | `party_get_ai_target_position` | `<position_no>, <party_id>` | read · [L5893](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5893) `0x1034c90` |
| 2293 | `get_party_ai_current_behavior` | `<destination>, <party_id>` | read · [L5902](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5902) `0x1034c38` |
| 2294 | `get_party_ai_current_object` | `<destination>, <party_id>` | read · [L5906](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5906) `0x1034be2` |
| 2300 | `store_num_parties_created` | `<destination>, <party_template_id>` | read · [L5910](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5910) `0x1034b98` |
| 2301 | `store_num_parties_destroyed` | `<destination>, <party_template_id>` | read · [L5918](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5918) `0x1035198` |
| 2302 | `store_num_parties_destroyed_by_player` | `<destination>, <party_template_id>` | read · [L5926](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5926) `0x103514e` |
| 2310 | `store_num_parties_of_template` | `<destination>, <party_template_id>` | read · [L5934](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5934) `0x103508b` |
| 2311 | `store_random_party_of_template` | — | read · [L5948](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5948) `0x1034f65` |
| 2319 | `str_clear` | `<string_register>` | read · [L5989](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5989) `0x1033420` |
| 2320 | `str_store_string` | `<string_register>, <string_id>` | read · [L5993](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5993) `0x1033360` |
| 2321 | `str_store_string_reg` | `<string_register>, <string_no>` | read · [L5998](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L5998) `0x10332d8` |
| 2322 | `str_store_troop_name` | `<string_register>, <troop_id>` | read · [L6003](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6003) `0x10331c8` |
| 2323 | `str_store_troop_name_plural` | `<string_register>, <troop_id>` | handler · [L6007](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6007) `0x1033080` |
| 2324 | `str_store_troop_name_by_count` | `<string_register>, <troop_id>, <number>` | handler · [L6011](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6011) `0x1033000` |
| 2325 | `str_store_item_name` | `<string_register>, <item_id>` | read · [L6020](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6020) `0x1032f80` |
| 2326 | `str_store_item_name_plural` | `<string_register>, <item_id>` | handler · [L6024](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6024) `0x1033160` |
| 2327 | `str_store_item_name_by_count` | `<string_register>, <item_id>` | handler · [L6028](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6028) `0x10330f0` |
| 2330 | `str_store_party_name` | `<string_register>, <party_id>` | read · [L6036](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6036) `0x1033258` |
| 2332 | `str_store_agent_name` | `<string_register>, <agent_id>` | read · [L6040](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6040) `0x1032d80` |
| 2335 | `str_store_faction_name` | `<string_register>, <faction_id>` | read · [L6051](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6051) `0x1032ef0` |
| 2336 | `str_store_quest_name` | `<string_register>, <quest_id>` | read · [L6055](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6055) `0x1032e40` |
| 2340 | `str_store_date` | `<string_register>, <number_of_hours_to_add_to_the_current_date>` | read · [L6059](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6059) `0x1032c30` |
| 2341 | `str_store_troop_name_link` | `<string_register>, <troop_id>` | read · [L6064](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6064) `0x1032b80` |
| 2342 | `str_store_party_name_link` | `<string_register>, <party_id>` | read · [L6071](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6071) `0x1032ad0` |
| 2343 | `str_store_faction_name_link` | `<string_register>, <faction_id>` | read · [L6078](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6078) `0x1032a18` |
| 2344 | `str_store_quest_name_link` | `<string_register>, <quest_id>` | read · [L6085](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6085) `0x1032980` |
| 2360 | `store_remaining_team_no` | `<destination>` | read · [L6097](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6097) `0x103266a` |
| 2370 | `store_mission_timer_a` | `<destination>` | read · [L6100](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6100) `0x103245e` |
| 2371 | `store_mission_timer_b` | `<destination>` | read · [L6105](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6105) `0x10323e1` |
| 2372 | `store_mission_timer_c` | `<destination>` | read · [L6110](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6110) `0x1032364` |
| 2375 | `reset_mission_timer_a` | — | read · [L6115](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6115) `0x1032342` |
| 2376 | `reset_mission_timer_b` | — | read · [L6118](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6118) `0x1032320` |
| 2377 | `reset_mission_timer_c` | — | read · [L6121](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6121) `0x1035f54` |
| 2382 | `store_ally_count` | `<destination>` | read · [L6130](https://github.com/NoahBPeterson/mountandblade-decomp/blob/1e6227aae005b10efcdec2bd506e325608c1c583/src/game/script/operation_execute.cpp#L6130) `0x1035f76` |

<a id="unchecked"></a>
## 14 Not checked

These functions decide the result of a shared operation, but were compared by name and parameters only. Those that belong to combat or the campaign are treated in [combat](combat.md) and [campaign](campaign.md) as far as they have been read.

| Function of 1.174 not compared | Used by operations |
|---|---|
| `Game_sounds::play_sound_no` | 600 |
| `rglScene::get_ground_height_at` | 791, 1730 |
| `Presentation_container::add_text_object_aux` | 910 |
| `Presentation_container::add_mesh_object` | 911 |
| `Presentation_container::add_button_object` | 912 |
| `Presentation_container::add_image_button_object` | 913, 918 |
| `Presentation_container::add_slider_object` | 914 |
| `Presentation_container::add_fill_slider_object` | 915 |
| `Presentation_container::add_combo_button_object` | 916 |
| `Presentation_container::add_text_box_object` | 917 |
| `Presentation_container::set_object_text` | 920 |
| `Presentation_container::set_object_color` | 921 |
| `Presentation_container::set_object_alpha` | 922 |
| `Presentation_container::set_object_hilight_color` | 923 |
| `Presentation_container::set_object_hilight_alpha` | 924 |
| `Presentation_container::set_object_size` | 925 |
| `Presentation_container::set_object_position` | 926 |
| `Presentation_container::set_object_value` | 927 |
| `Presentation_container::set_object_boundaries` | 928 |
| `rglScrollable_widget::do_updates_for_size_change` | 929 |
| `rglScrollable_widget::presentation_set_scroll_area_size` | 929 |
| `Presentation_container::set_object_mesh_rotation` | 930 |
| `Presentation_container::add_object_item` | 931 |
| `Presentation_container::add_image_button_object_with_tableau_material` | 938 |
| `Presentation_container::add_mesh_object_with_tableau_material` | 939 |
| `Presentation_container::add_game_button_object` | 940 |
| `Game::update_average_difficulty_rating` | 990 |
| `Game::create_party_from_template` | 1100 |
| `Game_screen::push_active_window` | 1120, 1121 |
| `rglWindow_manager::set_tutorial_message_text` | 1122 |
| `Party::remove_stack` | 1211 |
| `Agent::set_hit_points` | 1225, 1721 |
| `Game::remove_party` | 1232 |
| `Game::create_hero_party` | 1233 |
| `Game::update_party_labels_of_faction` | 1270 |
| `Game::start_quest` | 1280 |
| `Game::finish_quest` | 1281 |
| `Game::succeed_quest` | 1282 |
| `Game::fail_quest` | 1283 |
| `Game::cancel_quest` | 1284 |
| `Game::conclude_quest` | 1286 |
| `Game::start_encounter` | 1300 |
| `Meta_mission::select_side` | 1303 |
| `Game::ensure_inventory_space` | 1510 |
| `Troop::sort_inventory` | 1511 |
| `Game::remove_gold_from_troop` | 1529 |
| `Game::add_item_to_player_inventory` | 1530 |
| `Game::remove_items_from_troop` | 1531, 1536 |
| `Troop::equip_slots` | 1533 |
| `Party::setup_party_icon` | 1603, 1676, 1677 |
| `Party::start_up` | 1623, 1626 |
| `Game::count_troops_in_party` | 1630, 1631, 1632, 2160, 2161 |
| `Game::get_instance_no_by_party_id` | 1655, 1658 |
| `Game::attach_party_to_party` | 1660 |
| `Game::detach_party` | 1661 |
| `Game::collect_attached_parties_aux` | 1662 |
| `Party::sort_heroes` | 1662 |
| `Game::quick_attach_party_to_current_battle` | 1663 |
| `Party::leave_battle` | 1666 |
| `Party::add_experience_to_stack` | 1670 |
| `Achievement_manager::get_achievement_stat` | 1672 |
| `Achievement_manager::set_achievement_stat` | 1672 |
| `Achievement_manager::unlock_achievement` | 1672 |
| `Game::party_upgrade_with_xp` | 1673 |
| `Game::add_experience_to_party` | 1674 |
| `Game::party_add_template` | 1675 |
| `Party::add_particle_system` | 1678 |
| `Party::get_skill_level` | 1685 |
| `Game::inflict_casualties_to_party_group` | 1697 |
| `Game::distribute_party_among_party_group` | 1698 |
| `Agent::is_friend` | 1706, 1708 |
| `Agent::is_enemy` | 1708 |
| `Agent::start_up` | 1711 |
| `Agent::fill_blow_kill_info` | 1722 |
| `Agent::handle_blows` | 1722 |
| `Agent::register_blow` | 1722 |
| `Agent::refill_ammo` | 1728 |
| `Agent::set_action_channel` | 1740 |
| `Agent::make_voice_sound` | 1750 |
| `Agent::get_default_class` | 1772 |
| `Agent::clear_agent_special_classes_with_leader` | 1790 |
| `Mission::display_order_message` | 1790 |
| `rglScene::get_nearest_ai_mesh_face_for_position` | 1791 |
| `Mission::get_num_instances_of_scene_prop` | 1810 |
| `Mission::get_instance_of_scene_prop` | 1811 |
| `Mission_object::set_mob_position` | 1855 |
| `Mission_object::setup_animation` | 1860 |
| `Mission::get_agent_id_of_troop` | 1920 |
| `Mission::add_reinforcements` | 1930 |
| `0x9de690` | 1960 |
| `rglLight::~rglLight` | 1960 |
| `Particle_system_manager::create_particle_system_instance` | 1965 |
| `rglSkeleton::get_particle_system_by_tag` | 1968 |
| `Mission::add_particle_system_burst` | 1969 |
| `0x9de81e` | 1971 |
| `Mission::spawn_troop` | 1972 |
| `Mission::add_horse` | 1973 |
| `Tableau_manager::tableau_add_tableau_mesh` | 1980 |
| `Tableau_manager::get_tableau_material` | 1981, 1982, 1983 |
| `rglMesh::set_material` | 1981, 1982, 1983 |
| `rglMeta_mesh::set_material` | 1981, 1982 |
| `rglCamera::compute_clip_planes` | 1988, 1989 |
| `rglScene::add_light` | 1990 |
| `Tableau_manager::tableau_add_sun_light` | 1991 |
| `Tableau_manager::tableau_add_game_mesh` | 1992, 1993, 2000 |
| `Tableau_manager::tableau_add_map_icon` | 1994 |
| `Mission::add_troop_or_horse_to_cur_tableau` | 1995, 1996 |
| `Mission::get_mission_cam_position` | 2001, 2010, 2012, 2015, 2016 |
| `Game::~Game` | 2055 |
| `Game_screen::set_active_window` | 2055 |
| `Game::count_item_instances_on_troop` | 2165, 2167 |
| `Game::get_troop_join_cost` | 2231 |
| `Game::get_random_troop` | 2251, 2252 |
| `Game::get_random_item_kind` | 2257, 2258, 2259 |
| `Troop::get_plural_name` | 2323, 2324 |
| `Item_kind::get_plural_name` | 2326, 2327 |

- The Windows and macOS versions of 1.174 were not read for this comparison.
- The functions behind the operations added in 1.174 were not read, except where the row says `read`.
