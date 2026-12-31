// 743 position_get_rotation_around_y  Linux
  chk_Register(P1)
  if (pos[P1]+40 <= 0.0) goto L1
  r2 = sqrtf(e_rdi, e_rsi, (P1*64), ((pos[P1]+4*pos[P1]+4)+(pos[P1]*pos[P1])), (pos[P1]*pos[P1]), pos[P1]+4)
  r3 = atan2f(pos[P1]+8)
  r4 = floorf(((r3-1.570796371)/0.01745329238))
  OUT ((int(r4)+(0.5 < (((r3-1.570796371)/0.01745329238)-r4))+360) % 360)
  END
L1:
  r5 = sqrtf(e_rdi, e_rsi, (P1*64), ((pos[P1]+4*pos[P1]+4)+(pos[P1]*pos[P1])), (pos[P1]*pos[P1]), pos[P1]+4)
  r6 = atan2f(pos[P1]+8)
  r7 = floorf((((3.141593-r6)+1.570796371)/0.01745329238), (3.141593-r6))
  OUT ((int(r7)+(0.5 < ((((3.141593-r6)+1.570796371)/0.01745329238)-r7))+360) % 360)
  END
