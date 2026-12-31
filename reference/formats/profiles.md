# Multiplayer profiles — `profiles.dat`

**English** · [简体中文](profiles.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The multiplayer characters of the player, and for each the servers it knows. The file lies in the folder of the [settings](folders.md).

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Multiplayer_profile_manager::load_state()`](../../linux/game/Multiplayer_profile_manager/load_state.c) | `0xe8f750` | — | — | Reads the file. |
| [`Multiplayer_profile_manager::save_state() const`](../../linux/game/Multiplayer_profile_manager/save_state.c) | `0xf06a30` | `0x100931160` | `0x584800` | Writes it, always as version 10. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. 

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `version` | `i32` | Format version, 10. |  |
| `selected` | `i32` | Number of the chosen profile. | `Multiplayer_profile_manager+0x00` |
| `num_profiles` | `i32` | Number of profiles. | `Multiplayer_profile_manager+0x08` (vector) |
| `profile` | [record](#profile)<br>× `num_profiles` | One profile. | 0x118 bytes each |

<a id="profile"></a>
### One `profile`

One profile.

| Field | Type | Meaning | In memory |
|---|---|---|---|
| `name` | `str32` | Name of the character. | `Multiplayer_profile+0x00` |
| `gender` | `i32`<br>only if `version ≥ 6` | 0 male, 1 female. *(likely)* | `Multiplayer_profile+0x98` |
| `banner` | `i32`<br>only if `version ≥ 7` | Number of the banner. *(likely)* | `Multiplayer_profile+0x9c` |
| `face_key` | unsigned, 64 bits × 4 | Face code. | `Multiplayer_profile+0xa0` |
| `num_favorites` | `i32`<br>only if `version ≥ 2` | Number of favorite servers. | `Multiplayer_profile+0xc0` (vector) |
| `favorite` | [Server record](server_record.md)<br>× `num_favorites`, only if `version >= 2` | A favorite server. | 0x348 bytes each |
| `tab` | `i32`<br>only if `version ≥ 3` | Page of the server list that was open: 0 internet, 1 local network, 2 favorites. | `Multiplayer_profile+0xf0` |
| `num_recent` | `i32`<br>only if `version ≥ 3` | Number of servers kept from the last search. | `Multiplayer_profile+0xd8` (vector) |
| `recent` | [Server record](server_record.md)<br>× `num_recent`, only if `version >= 3` | A server of the last search. | 0x348 bytes each |
| `filter_on` | `i32`<br>only if `version ≥ 9` | 1: the filter is on. | `Multiplayer_profile+0xf4` |
| `filter_has_players` | `i32`<br>only if `version ≥ 9` | Only servers with players. | `Multiplayer_profile+0xf8` |
| `filter_unknown_1` | `i32`<br>only if `version ≥ 9` | Not known. *(unknown)* | `Multiplayer_profile+0xfc` |
| `filter_no_password` | `i32`<br>only if `version ≥ 9` | Only servers without a password. | `Multiplayer_profile+0x100` |
| `filter_unknown_2` | `i32`<br>only if `version ≥ 9` | Not known. *(unknown)* | `Multiplayer_profile+0x104` |
| `filter_ping` | `i32`<br>only if `version ≥ 9` | Entry chosen in the list of ping limits, 0 for none. | `Multiplayer_profile+0x108` |
| `filter_game_type` | `i32`<br>only if `version ≥ 9` | Entry chosen in the list of game types, 0 for all. | `Multiplayer_profile+0x10c` |
| `filter_compatible` | `i32`<br>only if `version ≥ 9` | Only servers with a fitting version. | `Multiplayer_profile+0x110` |

<a id="notes"></a>
## 3 Notes

- A file of a version above 10 is not read; the program then starts without profiles.
- The file holds the addresses of servers the player visited.
