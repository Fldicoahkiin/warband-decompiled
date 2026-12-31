// 1796 team_set_relation  Windows
  if (P0 < 0) END
  if (P0 >= 8) END
  if (P1 < 0) END
  if (P1 >= 8) END
  if (P2 < -1) END
  if (P2 >= 2) END
  [mission+P0*52+P1*4+0xb648] = P2
  [mission+P1*52+P0*4+0xb648] = P2
  END
