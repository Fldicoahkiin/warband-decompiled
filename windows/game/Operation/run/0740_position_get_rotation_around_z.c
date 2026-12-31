// 740 position_get_rotation_around_z  Windows
  chk_Register(P1)
  r2 = angle_of(&pos+16[P1])
  OUT ((round((r2/0.01745329238))+360) % 360)
  END
