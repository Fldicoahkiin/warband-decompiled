// 1788 teams_are_enemies  macOS
  if (unsigned(P0) > 7) END
  if (unsigned(P1) > 7) END
  RET ([P0*64+mission+P1*4+0xc64c]>>31)
