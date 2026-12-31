// 1780 entry_point_get_position  Linux
  chk_Register(P0)
  if (unsigned(P1) > 127) END
  if (mission == 0) END
  if (-100.0 <= [P1*312+mission+0xb08]) {copy64 &pos[P0] <- (mission+P1*312+0xad0); END}
  [P1*312+mission+0xb08] = 0
  copy64 &pos[P0] <- (mission+P1*312+0xad0)
  END
