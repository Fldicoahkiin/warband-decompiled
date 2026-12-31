// 1791 team_set_order_position  macOS
  chk_Group(P0)
  chk_Register(P2)
  if (pos[P2]+48 < mission.0xd790) END
  if (mission.0xd798 <= pos[P2]+48) END
  if (pos[P2]+52 < mission.0xd794) END
  if (mission.0xd79c <= pos[P2]+52) END
  if (P1 > 8) goto L1
  t3 = orps(andnps(addps(mission.0xd798,-15.0),pos[P2]+48),andps(addps(mission.0xd798,-15.0),addps(mission.0xd798,-15.0)))
  r4 = rglScene::get_nearest_ai_mesh_face_for_position(mission.scene, &pos+48[P2])
  [[mission+P0*32+0xa6f0]+P1*0x10c0+96] = orps(andnps(pos[P2]+48,t3),andps(addps(mission.0xd790,15.0),pos[P2]+48))
  [[mission+P0*32+0xa6f0]+P1*0x10c0+104] = pos[P2]+56
  [[mission+P0*32+0xa6f0]+P1*0x10c0+128] = r4
  [[mission+P0*32+0xa6f0]+P1*0x10c0+112] = 0
  [[mission+P0*32+0xa6f0]+P1*0x10c0+120] = 0
  END
L1:
  v5 := 128
  v6 := mission
L2: (loop)
  t12 = andnps(pos[P2]+48,orps(andnps(addps(v6.0xd798,-15.0),pos[P2]+48),andps(addps(v6.0xd798,-15.0),addps(v6.0xd798,-15.0))))
  r13 = rglScene::get_nearest_ai_mesh_face_for_position(v6.0x0, &pos+48[P2])
  [[v6+P0*32+0xa6f0]+v5-32] = orps(t12,andps(addps(v6.0xd790,15.0),pos[P2]+48))
  [[v6+P0*32+0xa6f0]+v5-24] = pos[P2]+56
  [[v6+P0*32+0xa6f0]+v5] = r13
  [[v6+P0*32+0xa6f0]+v5-16] = 0
  [[v6+P0*32+0xa6f0]+v5-8] = 0
  if (v5 != 0x8680) goto L3
  END
L3:
  goto L2 [v5=(v5+0x10c0), v6=mission]
