// 1780 entry_point_get_position  Windows
  chk_Register(P0)
  if (P1 < 0) END
  if (P1 >= 128) END
  if (mission == 0) END
  if ([P1*304+mission+0xac8] >= -100.0) {copy64 &pos[P0] <- (P1*304+mission+0xa90); END}
  [P1*304+mission+0xac8] = 0.0
  copy64 &pos[P0] <- (P1*304+mission+0xa90)
  END
