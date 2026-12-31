// 1781 entry_point_set_position  Linux
  chk_Register(P1)
  if (unsigned(P0) > 127) END
  if (mission == 0) END
  copy64 (mission+P0*312+0xad0) <- &pos[P1]
  if (-100.0 <= [mission+P0*312+0xb08]) END
  [mission+P0*312+0xb08] = 0
  END
