// 1786 team_get_riding_order  macOS
  chk_Group(P1)
  t2 = (unsigned([[mission+P1*32+0xa6f0]+(P2 < 9 ? P2 : 0)*0x10c0+8]) < 3 ? [[mission+P1*32+0xa6f0]+(P2 < 9 ? P2 : 0)*0x10c0+8] : -1)
  OUT t2
  END
