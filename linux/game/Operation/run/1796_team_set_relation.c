// 1796 team_set_relation  Linux
  if (unsigned(P0) > 7) END
  if (unsigned(P1) > 7) END
  if (unsigned((P2+1)) > 2) END
  [mission+P1*4+P0*64+0xc64c] = P2
  [mission+P0*4+P1*64+0xc64c] = P2
  END
