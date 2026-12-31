// 1798 set_fog_distance  macOS
  if (mission == 0) END
  game.scene_fog_distance = float(P0)
  mission.0xd8d8 = float(P0)
  game.scene_fog_color = P1
  if (P1 == 0) goto L1
  [skyboxes+mission.0xd8d4*368+356] = P1
L1:
  if (mission.scene == 0) END
  mission.scene.0x180 = 1
  mission.scene.0x174 = 0x3f800000
  mission.scene.0x178 = mission.0xd8d8
  mission.scene.0x17c = int(float([skyboxes+mission.0xd8d4*368+356]))
  t1 = orps(andps(((1.0/mission.0xd8d8)*3.0),0.001),andnps(((1.0/mission.0xd8d8)*3.0),min(0.95,((1.0/mission.0xd8d8)*3.0))))
  mission.scene.0x184 = t1
  END
