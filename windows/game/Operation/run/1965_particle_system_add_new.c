// 1965 particle_system_add_new  Windows
  chk_particle_system(P0)
  r2 = f_9dd6c2(argc.0x0)
  if (r2 == 0) END
  r3 = f_9dd753(argc.0x0, r2)
  r4 = Particle_system_manager::create_particle_system_instance(&psys_manager, &{P0}, &game.0x161bc, &{0})
  if (r4 == 0) END
  if (game.trigger_meta_mesh == 0) goto L1
  if (((game.trigger_meta_mesh.0x50-game.trigger_meta_mesh.0x4c)>>2) == 0) goto L1
  r5 = f_4526c0((game.trigger_meta_mesh.0x4c.0x0+496), &{r4})
  END
L1:
  if (r3 < 0) {r7 = (*r2.0x0.0x70)(r2, r4); END}
  if (r2.0x2d4 == 0) END
  r6 = f_53ec90(r2.0x2d4, &{r3}, r4)
  END
