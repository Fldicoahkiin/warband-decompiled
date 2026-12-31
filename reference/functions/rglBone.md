# Functions of `rglBone`

**English** · [简体中文](rglBone.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

4 functions, of which 1 were found on macOS and 4 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `add_light(rglLight*)` | [`0xdf21c0`](../../linux/engine/rglBone/add_light.c) 152 |  | [`0x450290`](../../windows/engine/rglBone/add_light.c) 149 |
| `add_particle_system(rglParticle_system*)` | [`0xdf9b40`](../../linux/engine/rglBone/add_particle_system.c) 227 | [`0x1008e0c88`](../../mac/engine/rglBone/add_particle_system.c) 111 | [`0x450440`](../../windows/engine/rglBone/add_particle_system.c) 165 ? |
| `get_particle_system_by_tag(int*, bool*, int)` | [`0xdf16d0`](../../linux/engine/rglBone/get_particle_system_by_tag.c) 218 |  | [`0x450330`](../../windows/engine/rglBone/get_particle_system_by_tag.c) 263 ? |
| `rglBone()` | [`0xe1a710`](../../linux/engine/rglBone/rglBone.c) 535 |  | [`0x44f4d0`](../../windows/engine/rglBone/rglBone.c) 408 ? |
