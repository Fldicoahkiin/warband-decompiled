// 1798 set_fog_distance  Linux
  if (mission == 0) END
  game.scene_fog_distance = float(P0)
  mission.0xd8d8 = float(P0)
  game.scene_fog_color = P1
  if (P1 == 0) goto L1
  [mission.0xd8d4*368+skyboxes+356] = P1
L1:
  if (mission.scene == 0) END
  mission.scene.0x174 = 1.0
  mission.scene.0x180 = 1
  mission.scene.0x178 = mission.0xd8d8
  mission.scene.0x17c = int(float([mission.0xd8d4*368+skyboxes+356]))
  if (0.001 > (3.0*(1.0/mission.0xd8d8))) {mission.scene.0x184 = 0.001; END}
  mission.scene.0x184 = orps(andps((3.0*(1.0/mission.0xd8d8)),0.95),andnps(0.95,0.95))
  END
