# Functions of `Particle_system_manager`

**English** · [简体中文](Particle_system_manager.zh-CN.md) · [All classes](README.md) · [Reference](../README.md)

4 functions, of which 1 were found on macOS and 2 on Windows.

A cell gives the address, which links to the code, and the size in bytes. `?` marks a match that rests on one kind of evidence only. An empty cell means that no counterpart was found on that platform; most often the compiler wrote the function into its callers.

| Function | Linux | macOS | Windows |
|---|---:|---:|---:|
| `create_particle_system_instance(int const&, rglVec3 const&, int const&)` | [`0xf1ccf0`](../../linux/game/Particle_system_manager/create_particle_system_instance.c) 1,621 |  | [`0x50f4f0`](../../windows/game/Particle_system_manager/create_particle_system_instance.c) 116 |
| `fill_particle_system_instance(rglParticle_system*, int, rglVec3 const&)` | [`0x100ae90`](../../linux/game/Particle_system_manager/fill_particle_system_instance.c) 1,565 | [`0x100911b50`](../../mac/game/Particle_system_manager/fill_particle_system_instance.c) 511 |  |
| `read(rglIO_Stream&)` | [`0xee0cb0`](../../linux/game/Particle_system_manager/read.c) 1,297 |  | [`0x572340`](../../windows/game/Particle_system_manager/read.c) 166 |
| `~Particle_system_manager()` | [`0xed04b0`](../../linux/game/Particle_system_manager/destroy_Particle_system_manager.c) 110 |  |  |
