// 2392 set_startup_ground_ambient_light  macOS
  if (mission == 0) END
  game.scene_ground_ambient_color = (float(P0)/float(fixed_point_multiplier))
  game.scene_ground_ambient_color.y = (float(P1)/float(fixed_point_multiplier))
  game.scene_ground_ambient_color.z = (float(P2)/float(fixed_point_multiplier))
  if (mission.scene == 0) END
  if (INI.fix_gamma_on_dx7_operation_colors == 0) goto L2
  if ((~rgl_HLSL_mode & 1) == 0) goto L1
  game.scene_ground_ambient_color = sqrt((float(P0)/float(fixed_point_multiplier)))
  game.scene_ground_ambient_color.y = sqrt((float(P1)/float(fixed_point_multiplier)))
  game.scene_ground_ambient_color.z = sqrt((float(P2)/float(fixed_point_multiplier)))
  mission.scene.0xac = 0x3f800000
  mission.scene.0xb8 = game.scene_ground_ambient_color.z
  mission.scene.0xb0 = game.scene_ground_ambient_color
  mission.scene.0xbc = 0x3f800000
  END
L1:
  mission.scene.0xac = 0x3f800000
  mission.scene.0xb8 = game.scene_ground_ambient_color.z
  mission.scene.0xb0 = game.scene_ground_ambient_color
  mission.scene.0xbc = 0x3f800000
  END
L2:
  mission.scene.0xac = 0x3f800000
  mission.scene.0xb8 = game.scene_ground_ambient_color.z
  mission.scene.0xb0 = game.scene_ground_ambient_color
  mission.scene.0xbc = 0x3f800000
  END
