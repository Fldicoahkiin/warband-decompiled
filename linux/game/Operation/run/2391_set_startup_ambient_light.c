// 2391 set_startup_ambient_light  Linux
  if (mission == 0) END
  game.scene_ambient_color.y = (float(P1)/float(fixed_point_multiplier))
  game.scene_ambient_color = (float(P0)/float(fixed_point_multiplier))
  game.scene_ambient_color.z = (float(P2)/float(fixed_point_multiplier))
  if (mission.scene == 0) END
  if (rgl_HLSL_mode != 0) goto L2
  if (INI.fix_gamma_on_dx7_operation_colors == 0) goto L1
  r1 = sqrtf(mission, (float(P0)/float(fixed_point_multiplier)), (float(P0)/float(fixed_point_multiplier)), (float(P2)/float(fixed_point_multiplier)))
  game.scene_ambient_color = r1
  r2 = sqrtf(game.scene_ambient_color.y)
  game.scene_ambient_color.y = r2
  r3 = sqrtf(game.scene_ambient_color.z)
  game.scene_ambient_color.z = r3
  mission.scene.0xa0 = game.scene_ambient_color
  mission.scene.0xbc = 0x3f800000
  mission.scene.0xa8 = game.scene_ambient_color.z
  mission.scene.0xac = 0x3f800000
  END
L1:
  mission.scene.0xa0 = game.scene_ambient_color
  mission.scene.0xbc = 0x3f800000
  mission.scene.0xa8 = game.scene_ambient_color.z
  mission.scene.0xac = 0x3f800000
  END
L2:
  mission.scene.0xa0 = game.scene_ambient_color
  mission.scene.0xbc = 0x3f800000
  mission.scene.0xa8 = game.scene_ambient_color.z
  mission.scene.0xac = 0x3f800000
  END
