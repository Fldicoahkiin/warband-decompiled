// 742 position_get_rotation_around_x  macOS
  chk_Register(P1)
  if (pos[P1]+40 <= 0) goto L1
  r2 = atan2f(e_rdi, e_rsi, e_rdx, &name, xorps(sqrt((mulps(pos[P1]+16,pos[P1]+16)+mulps(pos[P1]+16,pos[P1]+16))),-0.0), pos[P1]+24)
  goto L2
L1:
  r3 = atan2f(e_rdi, e_rsi, e_rdx, &name, xorps(sqrt((mulps(pos[P1]+16,pos[P1]+16)+mulps(pos[P1]+16,pos[P1]+16))),-0.0), pos[P1]+24)
L2:
  r4 = floorf()
  t5 = hi((int(r4)+(0.5 < ({((r2+1.570796371)/0.01745329238) | ((3.141592741-(r3+1.570796371))/0.01745329238)}-r4))+360)*0x2d82d82d82d82d83)
  t6 = (hi((int(r4)+(0.5 < ({((r2+1.570796371)/0.01745329238) | ((3.141592741-(r3+1.570796371))/0.01745329238)}-r4))+360)*0x2d82d82d82d82d83)>>6)
  t7 = (int(r4)+(0.5 < ({((r2+1.570796371)/0.01745329238) | ((3.141592741-(r3+1.570796371))/0.01745329238)}-r4))+t6*-360+(t5>>63)*-360+360)
  OUT t7
  END
