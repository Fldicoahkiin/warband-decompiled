# Music — `music.txt`

**English** · [简体中文](music.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The tracks and the situations they belong to.

| Item | Value |
|---|---|
| Written from | `module_music.py` |
| Written by | `process_music.py` |
| Checked on real files | 13 files of 13 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`Starting_window::do_load()`](../../linux/game/Starting_window/do_load.c) | `0xf59680` | — | `0x617f10` | Opens the file and reads the count. |
| [`rglSound_manager::read_track(rglIO_Stream&, rglString const&)`](../../linux/engine/rglSound_manager/read_track.c) | `0xe24eb0` | — | `0x451fb0` | Adds one track to the list. |
| [`rglMusic_track::read(rglIO_Stream&, rglString const&)`](../../linux/engine/rglMusic_track/read.c) | `0xe24f90` | — | `0x4524d0` | Reads one track and finds the file. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `num_tracks` | whole number | Number of tracks. | `len(tracks)` | `rglSound_manager+0x38` (vector) | 41 … 139 |
| `track` | [record](#track)<br>× `num_tracks` | One track. |  | rglMusic_track, 0xb0 bytes each |  |

<a id="track"></a>
### One `track`

One track.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `file_name` | word | Name of the file. | `track[1]` | `rglMusic_track+0x10` (full path) | `cant_find_this.ogg` |
| `start_flags` | whole number | [Music flags](../tables/music_flags.md): when the track may begin. | `track[2]` | `rglMusic_track+0x00` | 0 … 335544400 |
| `continue_flags` | whole number | When the track may go on. The program adds the start flags again. | `track[2] \| track[3]` | `rglMusic_track+0x04` | 0 … 335544400 |

<a id="notes"></a>
## 3 Notes

- The file is searched as `music/` and `Music/` of the module, then `music/` and `Music/` of the game folder.
- A track that names no culture belongs to all six (mask `0x3f`).
- The file has no header line. It is not read when music or sound is switched off for the whole program.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Records (`track`) | Read to the end |
|---|---|---:|---|
| Native | 1.174 | 74 | yes |
| Viking Conquest (official expansion) | 2.069 | 55 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 47 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 139 | yes |
| Persistent Kingdoms | module_version 1300 | 71 | yes |
| Persistent Kingdoms | PK.js | 71 | yes |
| Gekokujo | — | 57 | yes |
| The Last Days of the Third Age | — | 117 | yes |
| Star Wars Conquest | 0.9.4 | 41 | yes |
| 1866: A Mount & Blade Western | — | 67 | yes |
| Undead Calradia | — | 74 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 74 | yes |
| Achievement grab (Steam Workshop) | — | 74 | yes |
