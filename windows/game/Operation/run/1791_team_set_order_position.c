// 1791 team_set_order_position  Windows
  chk_Group(P0)
  chk_Register(P2)
  r3 = f_501c30(mission, (P2*64), &pos+48[P2])
  if (r3 == 0) END
  if (P1 >= 9) goto L1
  r4 = rglVec3::set(&stk880, &{0.0}, &{0.0}, &{0.0})
  r5 = rglScene::get_nearest_ai_mesh_face_for_position(mission.scene, &pos+48[P2])
  r6 = f_491180(mission, &stkb70, &pos+48[P2])
  r7 = f_40f500((mission+P0*20+0xa2ac), P1)
  r8 = f_490ef0(r7, r6, r5, r4)
  END
L1:
  v10 := 0
  v11 := P2
  v13 := mission
L2: (loop)
  r14 = rglVec3::set(&stk8a0, &{0.0}, &{0.0}, &{0.0})
  r15 = rglScene::get_nearest_ai_mesh_face_for_position(v13.0x0, &pos+48[v11])
  r16 = f_491180(v13, &stka20, &pos+48[v11])
  r17 = f_40f500((v13+P0*20+0xa2ac), v10)
  r18 = f_490ef0(r17, r16, r15, r14)
  if ((v10+1) < 9) goto L3
  END
L3:
  goto L2 [v10=(v10+1), v11=P2, v13=mission]
