// 1788 teams_are_enemies  Windows
  if (P0 < 0) END
  if (P0 >= 8) END
  if (P1 < 0) END
  if (P1 >= 8) END
  RET ([mission+P0*52+P1*4+0xb648] < 0)
