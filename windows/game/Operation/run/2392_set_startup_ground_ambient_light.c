// 2392 set_startup_ground_ambient_light  Windows
  if (mission == 0) END
  game.scene_ground_ambient_color = (float(P0)/float(fixed_point_multiplier))
  game.scene_ground_ambient_color.y = (float(P1)/float(fixed_point_multiplier))
  game.scene_ground_ambient_color.z = (float(P2)/float(fixed_point_multiplier))
  if (mission.scene == 0) END
  if (rgl_HLSL_mode != 0) {r3 = f_4fccc0(mission.scene, (mission.scene+104), &game.scene_ground_ambient_color); END}
  if (INI.fix_gamma_on_dx7_operation_colors == 0) {r2 = f_4fccc0(mission.scene, (mission.scene+104), &game.scene_ground_ambient_color); END}
  game.scene_ground_ambient_color = sqrt(game.scene_ground_ambient_color)
  game.scene_ground_ambient_color.y = sqrt(st0)
  game.scene_ground_ambient_color.z = sqrt(st0)
  r1 = f_4fccc0(mission.scene, (mission.scene+104), &game.scene_ground_ambient_color)
  END
