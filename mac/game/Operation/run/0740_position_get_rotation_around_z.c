// 740 position_get_rotation_around_z  macOS
  chk_Register(P1)
  r2 = atan2f(e_rdi, e_rsi, e_rdx, &name, xorps(pos[P1]+16,-0.0), pos[P1]+20)
  r3 = floorf((r2/0.01745329))
  t4 = ((hi((int(r3)+(0.5 < ((r2/0.01745329)-r3))+360)*0x2d82d82d82d82d83)>>6)+(hi((int(r3)+(0.5 < ((r2/0.01745329)-r3))+360)*0x2d82d82d82d82d83)>>63))
  OUT (int(r3)+(0.5 < ((r2/0.01745329)-r3))+t4*-360+360)
  END
