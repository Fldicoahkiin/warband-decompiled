// 1787 team_get_weapon_usage_order  macOS
  chk_Group(P1)
  if (unsigned([[mission+P1*32+0xa6f0]+(P2 < 9 ? P2 : 0)*0x10c0+12]) > 3) {OUT -1; END}
  OUT [[[mission+P1*32+0xa6f0]+(P2 < 9 ? P2 : 0)*0x10c0+12]*4+0x100b4f834]
  END
