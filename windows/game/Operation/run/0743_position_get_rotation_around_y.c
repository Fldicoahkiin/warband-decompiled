// 743 position_get_rotation_around_y  Windows
  chk_Register(P1)
  if (0.0 >= pos[P1]+40) goto L1
  r2 = rglVec2::length(&pos[P1])
  r3 = rglVec2::set(&stk5d8, &{-(r2)}, (P1*64+0xdd1578))
  r4 = angle_of(r3)
  OUT ((round(((r4-1.570796371)/0.01745329238))+360) % 360)
  END
L1:
  r5 = rglVec2::length(&pos[P1])
  r6 = rglVec2::set(&stk5b8, &{-(r5)}, (P1*64+0xdd1578))
  r7 = angle_of(r6)
  OUT ((round((((3.141592741-r7)+1.570796371)/0.01745329238))+360) % 360)
  END
