// 1798 set_fog_distance  Windows
  if (mission == 0) END
  game.scene_fog_distance = float(P0)
  mission.0xc6c0 = float(P0)
  game.scene_fog_color = P1
  if (game.scene_fog_color == 0) goto L1
  [mission.0xc6bc*348+skyboxes+340] = game.scene_fog_color
L1:
  if (mission.scene == 0) END
  if ([mission.0xc6bc*348+skyboxes+340] >= 0) goto L2
L2:
  r1 = f_4fcd70(mission.scene, &{1.0}, &mission.0xc6c0, &{int({float([mission.0xc6bc*348+skyboxes+340]) | (float([mission.0xc6bc*348+skyboxes+340])+4.294967e+09)})})
  END
