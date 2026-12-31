// 742 position_get_rotation_around_x  Linux
  chk_Register(P1)
  if (pos[P1]+40 <= 0.0) goto L1
  r2 = sqrtf(((pos[P1]+20*pos[P1]+20)+(pos[P1]+16*pos[P1]+16)), (pos[P1]+16*pos[P1]+16))
  r3 = atan2f(xorps(r2,-0.0), pos[P1]+24)
  r4 = floorf(((r3+1.570796371)/0.01745329238))
  OUT ((int(r4)+(0.5 < (((r3+1.570796371)/0.01745329238)-r4))+360) % 360)
  END
L1:
  r5 = sqrtf(((pos[P1]+20*pos[P1]+20)+(pos[P1]+16*pos[P1]+16)), (pos[P1]+16*pos[P1]+16))
  r6 = atan2f(xorps(r5,-0.0), pos[P1]+24)
  r7 = floorf(((3.141592741-(r6+1.570796371))/0.01745329238), (3.141592741-(r6+1.570796371)))
  OUT ((int(r7)+(0.5 < (((3.141592741-(r6+1.570796371))/0.01745329238)-r7))+360) % 360)
  END
