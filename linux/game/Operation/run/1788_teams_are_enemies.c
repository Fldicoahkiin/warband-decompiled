// 1788 teams_are_enemies  Linux
  if (unsigned(P0) > 7) END
  if (unsigned(P1) > 7) END
  RET ([mission+P1*4+P0*64+0xc64c]>>31)
