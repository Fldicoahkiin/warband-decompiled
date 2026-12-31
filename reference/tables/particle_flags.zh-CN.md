# 粒子标志

[English](particle_flags.md) · **简体中文** · [手册目录](../README.zh-CN.md) · [免责声明](../../DISCLAIMER.zh-CN.md)

[`particle_systems.txt`](../formats/particle_systems.zh-CN.md) 里粒子系统的标志。

| 值 | 名字 | 含义 | 函数 |
|---|---|---|---|
| `0x00002` | `psf_always_emit` | 持续产生粒子。没有它时，放置的粒子系统发完最初的数量就停止；一次性爆发从不重复。 | [`Particle_system_manager::fill_particle_system_instance`](../../linux/game/Particle_system_manager/fill_particle_system_instance.c) |
| `0x00010` | `psf_global_emit_dir` | 粒子的初速度以世界坐标为准；没有它时随发射点转动。 | [`FUN_00e62850`](../../linux/unnamed/FUN_00e62850.c) |
| `0x00020` | `psf_emit_at_water_level` | 粒子出现在水面的高度 | [`FUN_00e62850`](../../linux/unnamed/FUN_00e62850.c) |
| `0x00100` | `psf_billboard_2d` | 竖直，绕竖直轴朝向镜头。第 8 到 11 位合起来是一个数，为 0 时保持产生时的朝向。 | [`rglParticle_system::add_particle_to_mesh`](../../linux/engine/rglParticle_system/add_particle_to_mesh.c) |
| `0x00200` | `psf_billboard_3d` | 完全朝向镜头 | [`rglParticle_system::add_particle_to_mesh`](../../linux/engine/rglParticle_system/add_particle_to_mesh.c) |
| `0x00300` | `psf_billboard_drop` | 沿下落方向拉长，用于雨 *（推断）* | [`rglParticle_system::add_particle_to_mesh`](../../linux/engine/rglParticle_system/add_particle_to_mesh.c) |
| `0x00400` | `psf_turn_to_velocity` | 朝向飞行方向 *（推断）* | [`rglParticle_system::add_particle_to_mesh`](../../linux/engine/rglParticle_system/add_particle_to_mesh.c) |
| `0x01000` | `psf_randomize_rotation` | 初始在自身平面内随机旋转；第 8 到 11 位为 0 时，绕三个轴都随机旋转。 | [`FUN_00e62850`](../../linux/unnamed/FUN_00e62850.c) |
| `0x02000` | `psf_randomize_size` | 一半粒子的大小乘 0.6 到 1.0，另一半乘 1.0 到 1.6 | [`FUN_00e62850`](../../linux/unnamed/FUN_00e62850.c) |
| `0x10000` | `psf_2d_turbulance` | 扰动只作用于水平方向 | [`rglParticle_system::tick`](../../linux/engine/rglParticle_system/tick.c) |
| `0x20000` | `psf_next_effect_is_lod` | 用于一次性爆发：离镜头超过 25 米时改用列表里的下一个系统，粒子数减半；下一个系统的速率为 0 时什么都不显示。 | [`Mission::add_particle_system_burst`](../../linux/game/Mission/add_particle_system_burst.c) |
