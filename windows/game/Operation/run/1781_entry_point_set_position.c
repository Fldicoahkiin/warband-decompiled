// 1781 entry_point_set_position  Windows
  chk_Register(P1)
  if (P0 < 0) END
  if (P0 >= 128) END
  if (mission == 0) END
  copy64 (P0*304+mission+0xa90) <- &pos[P1]
  if ([P0*304+mission+0xac8] >= -100.0) END
  [P0*304+mission+0xac8] = 0.0
  END
