// 2390 set_startup_sun_light  macOS
  if (mission == 0) END
  game.scene_sun_color = (float(P0)/float(fixed_point_multiplier))
  game.scene_sun_color.y = (float(P1)/float(fixed_point_multiplier))
  game.scene_sun_color.z = (float(P2)/float(fixed_point_multiplier))
  if (mission.scene == 0) END
  if (mission.scene.0x148 == mission.scene.0x140) END
  if (mission.scene.0x140.0x0.0x0 != 2) END
  copy16 (mission.scene.0x140.0x0+4) <- &game.scene_sun_color
  if (rgl_HLSL_mode != 0) {copy16 (mission.scene.0x140.0x0+20) <- (mission.scene.0x140.0x0+4); END}
  mission.scene.0x140.0x0.0x4 = sqrt(mission.scene.0x140.0x0.0x4)
  mission.scene.0x140.0x0.0x8 = sqrt(mission.scene.0x140.0x0.0x8)
  mission.scene.0x140.0x0.0xc = sqrt(mission.scene.0x140.0x0.0xc)
  copy16 (mission.scene.0x140.0x0+20) <- (mission.scene.0x140.0x0+4)
  END
