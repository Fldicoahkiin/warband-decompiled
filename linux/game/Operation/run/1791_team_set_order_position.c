// 1791 team_set_order_position  Linux
  chk_Group(P0)
  chk_Register(P2)
  if (pos[P2]+48 < mission.0xd790) END
  if (mission.0xd798 <= pos[P2]+48) END
  if (pos[P2]+52 < mission.0xd794) END
  if (mission.0xd79c <= pos[P2]+52) END
  if (P1 <= 8) goto L4
  v3 := P2
  v4 := 0
  v6 := mission
L1: (loop)
  r11 = rglScene::get_nearest_ai_mesh_face_for_position(v6.0x0, &pos+48[v3])
  if ((15.0+mission.0xd790) > pos[P2]+48) goto L2
L2:
  if ((mission.0xd794+15.0) > pos[P2]+52) goto L3
L3:
  [v4+[mission+P0*32+0xa6f0]+96] = (phi_xmm1|(phi_xmm0*0x100000000))
  [v4+[mission+P0*32+0xa6f0]+104] = ((-0x100000000&stk108c8)|pos[P2]+56)
  [v4+[mission+P0*32+0xa6f0]+128] = r11
  [v4+[mission+P0*32+0xa6f0]+112] = 0
  [v4+[mission+P0*32+0xa6f0]+116] = 0
  [v4+[mission+P0*32+0xa6f0]+120] = 0
  if ((v4+0x10c0) != 0x96c0) goto L1 [v3=P2, v4=(v4+0x10c0), v6=mission]
  END
L4:
  r12 = rglScene::get_nearest_ai_mesh_face_for_position(mission.scene, &pos+48[P2])
  if ((mission.0xd790+15.0) > pos[P2]+48) goto L5
L5:
  if ((15.0+mission.0xd794) > pos[P2]+52) goto L6
L6:
  [P1*0x10c0+[mission+P0*32+0xa6f0]+96] = ((phi_xmm0*0x100000000)|phi_xmm1)
  [P1*0x10c0+[mission+P0*32+0xa6f0]+104] = pos[P2]+56
  [P1*0x10c0+[mission+P0*32+0xa6f0]+128] = r12
  [P1*0x10c0+[mission+P0*32+0xa6f0]+112] = 0
  [P1*0x10c0+[mission+P0*32+0xa6f0]+116] = 0
  [P1*0x10c0+[mission+P0*32+0xa6f0]+120] = 0
  END
