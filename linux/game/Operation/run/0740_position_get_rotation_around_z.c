// 740 position_get_rotation_around_z  Linux
  chk_Register(P1)
  r2 = atan2f(xorps(-0.0,pos[P1]+16), pos[P1]+20)
  r3 = floorf((r2/0.01745329))
  OUT ((int(r3)+(0.5 < ((r2/0.01745329)-r3))+360) % 360)
  END
