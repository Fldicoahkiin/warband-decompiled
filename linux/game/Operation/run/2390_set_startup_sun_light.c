// 2390 set_startup_sun_light  Linux
  if (mission == 0) END
  game.scene_sun_color.y = (float(P1)/float(fixed_point_multiplier))
  game.scene_sun_color = (float(P0)/float(fixed_point_multiplier))
  game.scene_sun_color.z = (float(P2)/float(fixed_point_multiplier))
  if (mission.scene == 0) END
  if (((mission.scene.0x148-mission.scene.0x140)>>3) == 0) END
  if (mission.scene.0x140.0x0.0x0 != 2) END
  copy16 (mission.scene.0x140.0x0+4) <- &game.scene_sun_color
  if (rgl_HLSL_mode != 0) {copy16 (mission.scene.0x140.0x0+20) <- (mission.scene.0x140.0x0+4); END}
  r1 = sqrtf(e_rdi, e_rsi, game.scene_sun_color.z, mission.scene.0x140, (float(P0)/float(fixed_point_multiplier)), (float(P0)/float(fixed_point_multiplier)), (float(P2)/float(fixed_point_multiplier)))
  mission.scene.0x140.0x0.0x4 = r1
  r2 = sqrtf(mission.scene.0x140.0x0.0x8)
  mission.scene.0x140.0x0.0x8 = r2
  r3 = sqrtf(mission.scene.0x140.0x0.0xc)
  mission.scene.0x140.0x0.0xc = r3
  copy16 (mission.scene.0x140.0x0+20) <- (mission.scene.0x140.0x0+4)
  END
