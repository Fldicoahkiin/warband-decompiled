// 1796 team_set_relation  macOS
  if (unsigned(P0) > 7) END
  if (unsigned(P1) > 7) END
  if (unsigned((P2+1)) > 2) END
  [mission+P0*64+P1*4+0xc64c] = P2
  [mission+P1*64+P0*4+0xc64c] = P2
  END
