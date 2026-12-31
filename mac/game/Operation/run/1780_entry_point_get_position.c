// 1780 entry_point_get_position  macOS
  chk_Register(P0)
  if (unsigned(P1) > 127) END
  if (mission == 0) END
  if (-100.0 <= [mission+P1*312+0xb08]) goto L1
  [mission+P1*312+0xb08] = 0
L1:
  copy48 &pos+16[P0] <- (mission+P1*312+0xae0)
  copy16 &pos[P0] <- (mission+P1*312+0xad0)
  END
