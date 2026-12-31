// 1965 particle_system_add_new  Linux
  chk_particle_system(P0)
  r2 = f_9dd6c2(ctx.0x0)
  if (r2 == 0) END
  r3 = f_9dd753(ctx.0x0)
  r4 = Particle_system_manager::create_particle_system_instance(&psys_manager, &{P0}, &game.cur_local_position, &{0})
  if (r4 == 0) END
  if (game.trigger_meta_mesh == 0) goto L1
  if (((game.trigger_meta_mesh.0x50-game.trigger_meta_mesh.0x48)>>3) == 0) goto L1
  if (game.trigger_meta_mesh.0x48.0x0.0x240 == game.trigger_meta_mesh.0x48.0x0.0x248) {r5 = void std::vector<rglParticle_system*, std::allocator<rglParticle_system*>>::_M_emplace_back_aux<rglParticle_system* const&>((game.trigger_meta_mesh.0x48.0x0+568), &{r4}); END}
  if (game.trigger_meta_mesh.0x48.0x0.0x240 == 0) {game.trigger_meta_mesh.0x48.0x0.0x240 = (game.trigger_meta_mesh.0x48.0x0.0x240+8); END}
  game.trigger_meta_mesh.0x48.0x0.0x240.0x0 = r4
  game.trigger_meta_mesh.0x48.0x0.0x240 = (game.trigger_meta_mesh.0x48.0x0.0x240+8)
  END
L1:
  if (r3 < 0) {r7 = (*r2.0x0.0xe8)(r2, r4, r2.0x0); END}
  if (r2.0x338 == 0) END
  r6 = (*[r3*584+r2.0x338.0x8].0x0)((r3*584+r2.0x338.0x8), r4, (r3*584+r2.0x338.0x8), [r3*584+r2.0x338.0x8])
  END
