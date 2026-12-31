# Particle systems — `particle_systems.txt`

**English** · [简体中文](particle_systems.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

Smoke, blood, dust, fire, rain and snow.

| Item | Value |
|---|---|
| Written from | `module_particle_systems.py` |
| Written by | `process_particle_sys.py` |
| Checked on real files | 13 files of 13 modules and versions, to the last word |

[1 Functions](#functions) · [2 Fields](#fields) · [3 Notes](#notes) · [4 Checked on real files](#check)

<a id="functions"></a>
## 1 Functions

| Function | Linux | macOS | Windows | What it does |
|---|---|---|---|---|
| [`restore_module_data()`](../../linux/game/_functions/restore_module_data.c) | `0xeca460` | `0x1009e3a78` | `0x615e90` | Opens the file and reads the header. |
| [`Particle_system_manager::read(rglIO_Stream&)`](../../linux/game/Particle_system_manager/read.c) | `0xee0cb0` | — | `0x572340` | Reads every record, then looks up the particle systems the program uses by itself. |

<a id="fields"></a>
## 2 Fields

Fields stand in the order of the file. *Seen* is the smallest and largest value, or an example, in the files that were checked.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `magic` | `particle_systemsfile` | File marker, not compared. | fixed text |  | `particle_systemsfile` |
| `version_word` | `version` | The word `version`. | fixed text |  | `version` |
| `version` | whole number | Format version. Not used. | `1` |  | 1 |
| `num_systems` | whole number | Number of particle systems. | `len(particle_systems)` | `Particle_system_manager+0x08` | 2 … 111 |
| `system` | [record](#system)<br>× `num_systems` | One particle system. |  | `Particle_system_manager+0x00`, 0x1e0 bytes each |  |

<a id="system"></a>
### One `system`

One particle system.

| Field | Type | Meaning | Module system | In memory | Seen |
|---|---|---|---|---|---|
| `id` | word | Identifier with the prefix `psys_`. | `"psys_" + psys[0]` | `+0x000` | `psys_game_rain` |
| `flags` | whole number | [Particle flags](../tables/particle_flags.md) (`psf_…`). | `psys[1]` | `+0x098` | 0 … 78594 |
| `mesh` | word | Mesh of one particle. | `psys[2]` | `+0x0a0`; pointer at `+0x138` | `prtcl_rain` |
| `particles_per_second` | number | Number of particles made per second. | `psys[3]` | `+0x140` | 0 … 9000 |
| `life` | number | Life of a particle, in seconds. | `psys[4]` | `+0x14c` | 0 … 100 |
| `damping` | number | How quickly the speed is lost. | `psys[5]` | `+0x150` | -0.2 … 15 |
| `gravity` | number | Gravity, as a share of the normal one. Negative: the particle rises. | `psys[6]` | `+0x154` | -2 … 5 |
| `turbulence_size` | number | Size of the turbulence, in meters. | `psys[7]` | `+0x158` | 0 … 100 |
| `turbulence_strength` | number | Strength of the turbulence. | `psys[8]` | `+0x15c` | 0 … 40 |
| `alpha_keys` | number × 4 | Opacity: time 1, value 1, time 2, value 2. | `psys[9], psys[10]` | `+0x160` | -0.01 … 2.5 |
| `red_keys` | number × 4 | Red, in the same order. | `psys[11], psys[12]` | `+0x170` | 0 … 22.7 |
| `green_keys` | number × 4 | Green. | `psys[13], psys[14]` | `+0x180` | 0 … 8 |
| `blue_keys` | number × 4 | Blue. | `psys[15], psys[16]` | `+0x190` | 0 … 8 |
| `size_keys` | number × 4 | Size of the particle. | `psys[17], psys[18]` | `+0x1a0` | -0.1 … 80 |
| `emit_box` | number × 3 | Size of the box in which particles appear: x, y, z, in meters. | `psys[19]` | `+0x1b0` | -1 … 25 |
| `emit_velocity` | number × 3 | Speed at the start: x, y, z, in meters per second. | `psys[20]` | `+0x1c0` | -15 … 430 |
| `emit_randomness` | number | How far the direction at the start may differ. | `psys[21]` | `+0x1d0` | 0 … 10 |
| `rotation_speed` | number | Rotation in degrees per second; the program turns it into radians. | `psys[22], or 0` | `+0x1d4` | 0 … 250 |
| `rotation_damping` | number | How quickly the rotation is lost. | `psys[23], or 0` | `+0x1d8` | 0 … 3 |

<a id="notes"></a>
## 3 Notes

- Alpha, red, green, blue and size each have two keys. A key is a moment of the particle's life, from 0 to 1, and the value at that moment. Before the first key and after the second the value stays the same.

<a id="check"></a>
## 4 Checked on real files

| Module | Version | Format version | Records (`system`) | Read to the end |
|---|---|---:|---:|---|
| Native | 1.174 | 1 | 60 | yes |
| Viking Conquest (official expansion) | 2.069 | 1 | 76 | yes |
| Napoleonic Wars (official expansion) | 1.210 | 1 | 111 | yes |
| Prophesy of Pendor | 3.9.5 (Steam Workshop) | 1 | 64 | yes |
| Persistent Kingdoms | module_version 1300 | 1 | 72 | yes |
| Persistent Kingdoms | PK.js | 1 | 72 | yes |
| Gekokujo | — | 1 | 61 | yes |
| The Last Days of the Third Age | — | 1 | 70 | yes |
| Star Wars Conquest | 0.9.4 | 1 | 80 | yes |
| 1866: A Mount & Blade Western | — | 1 | 71 | yes |
| Undead Calradia | — | 1 | 60 | yes |
| CN Re-Translated Based on 1175MOD by AntiN0m1 (Steam Workshop) | — | 1 | 60 | yes |
| Achievement grab (Steam Workshop) | — | 1 | 2 | yes |
