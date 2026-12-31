// 1785 team_get_movement_order  macOS
  chk_Group(P1)
  if (unsigned([[mission+P1*32+0xa6f0]+(P2 < 9 ? P2 : 0)*0x10c0+4]) > 4) {OUT -1; END}
  OUT [[[mission+P1*32+0xa6f0]+(P2 < 9 ? P2 : 0)*0x10c0+4]*4+0x100b4f820]
  END
