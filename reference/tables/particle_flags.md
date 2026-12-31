# Particle flags

**English** · [简体中文](particle_flags.zh-CN.md) · [Manual](../README.md) · [Disclaimer](../../DISCLAIMER.md)

The flags of a particle system in [`particle_systems.txt`](../formats/particle_systems.md).

| Value | Name | Meaning | Functions |
|---|---|---|---|
| `0x00002` | `psf_always_emit` | Keeps making particles. Without it a placed system stops after the number of particles it began with; a burst never repeats. | [`Particle_system_manager::fill_particle_system_instance`](../../linux/game/Particle_system_manager/fill_particle_system_instance.c) |
| `0x00010` | `psf_global_emit_dir` | The velocity and the box in which particles appear are those of the world; without it they turn with the emitter. | [`FUN_00e62850`](../../linux/unnamed/FUN_00e62850.c) |
| `0x00020` | `psf_emit_at_water_level` | Particles appear at the height of the water | [`FUN_00e62850`](../../linux/unnamed/FUN_00e62850.c) |
| `0x00100` | `psf_billboard_2d` | Upright, turned to the camera around the vertical axis. Bits 8 to 11 together are a number; 0 leaves the particle turned as it was made. | [`rglParticle_system::add_particle_to_mesh`](../../linux/engine/rglParticle_system/add_particle_to_mesh.c) |
| `0x00200` | `psf_billboard_3d` | Turned to the camera completely | [`rglParticle_system::add_particle_to_mesh`](../../linux/engine/rglParticle_system/add_particle_to_mesh.c) |
| `0x00300` | `psf_billboard_drop` | Stretched along the way it falls, for rain *(likely)* | [`rglParticle_system::add_particle_to_mesh`](../../linux/engine/rglParticle_system/add_particle_to_mesh.c) |
| `0x00400` | `psf_turn_to_velocity` | Turned the way it flies *(likely)* | [`rglParticle_system::add_particle_to_mesh`](../../linux/engine/rglParticle_system/add_particle_to_mesh.c) |
| `0x01000` | `psf_randomize_rotation` | Starts with a random rotation in its plane; when bits 8 to 11 are 0 it is turned at random around all three axes. | [`FUN_00e62850`](../../linux/unnamed/FUN_00e62850.c) |
| `0x02000` | `psf_randomize_size` | Half of the particles are made 0.6 to 1.0 times as large, the other half 1.0 to 1.6 times | [`FUN_00e62850`](../../linux/unnamed/FUN_00e62850.c) |
| `0x10000` | `psf_2d_turbulance` | The turbulence acts sideways only, not up and down | [`rglParticle_system::tick`](../../linux/engine/rglParticle_system/tick.c) |
| `0x20000` | `psf_next_effect_is_lod` | For bursts: when the place is more than 25 m from the camera, the next system in the list is used instead, with half the number of particles; when its rate is 0, nothing is shown. | [`Mission::add_particle_system_burst`](../../linux/game/Mission/add_particle_system_burst.c) |
