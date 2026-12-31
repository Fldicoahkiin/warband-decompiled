# Exported characters: `<name>.txt`

**English** · [简体中文](character_export.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The character sheet can write the player's character to a text file and read it again, in the same or in another campaign. The file is meant to be edited.

[1 Functions](#functions) · [2 Format](#format) · [3 Differences between the platforms](#differences-between-the-platforms)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Stats_window::check(float)`](../../linux/game/Stats_window/check.c) | `0xf36dc0` | `0x10096a98a` | `0x5b89d0` | Writes the file and starts reading it. |
| [`Game::import_character(rglIni_file&)`](../../linux/game/Game/import_character.c) | `0xeec3c0` | `0x10096c1a2` | `0x583910` | Takes the values over into the character. |
| [`FUN_00edce80`](../../linux/unnamed/FUN_00edce80.c) | `0xedce80` | `0x10096be3c` | `0x583ee0` | Makes the name of the file. |

<a id="format"></a>
## 2 Format

The file is read like an [`.ini` file](text_files.md#ini): one `name = value` per line, in any order. Lines that are left out change nothing.

| Name | Value | In memory |
|---|---|---|
| `charfile_version` | 1. Written, not used when reading. | — |
| `name` | Name of the character, underscores for spaces. | `Troop+0x008` |
| `xp` | Experience. The level follows from it. Limited to the experience of the highest level. | `Troop+0x2d4` |
| `money` | Denars. | `Troop+0x5f0` |
| `attribute_points` | Attribute points to spend. | `Troop+0x2e0` |
| `skill_points` | Skill points to spend. | `Troop+0x2dc` |
| `weapon_points` | Weapon points to spend. | `Troop+0x2e4` |
| `strength`, `agility`, `intelligence`, `charisma` | The attributes, not limited. | `Troop+0x290` |
| name of a skill | 0 to 10. The name is the one in `skills.txt`, lower case, with underscores for spaces. | `Troop+0x2a0` |
| `one_handed_weapons`, `two_handed_weapons`, `polearms`, `archery`, `crossbows`, `throwing`, `firearms` | Weapon proficiency, 0 to 699. | `Troop+0x2b8` |
| `face_key_1`, `face_key_2` | The first two words of the face code, hexadecimal. | `Troop+0x600` |

<a id="differences-between-the-platforms"></a>
## 3 Differences between the platforms

All versions write the face code with the format `%I64x`, which only the C library of Windows knows. The C library of Linux takes it for a 32-bit number padded to 64 places, so the upper half of each word is lost and the imported face differs from the exported one. On macOS the result has not been tested.
