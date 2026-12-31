// 791 position_set_z_to_ground_level  Windows
  chk_Register(P0)
  if (pos[P0]+48 < mission.0xc5c4) END
  if (mission.0xc5cc <= pos[P0]+48) END
  if ([P0*64+0xdd15a4] < mission.0xc5c8) END
  if (mission.0xc5d0 <= [P0*64+0xdd15a4]) END
  r2 = f_4a56b0(&pos+48[P0])
  [P0*64+0xdd15a8] = r2
  END
