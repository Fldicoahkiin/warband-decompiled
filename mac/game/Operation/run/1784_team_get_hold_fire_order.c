// 1784 team_get_hold_fire_order  macOS
  chk_Group(P1)
  if (INI.use_advanced_formation == 0) goto L1
  t2 = (([[mission+P1*32+0xa6f0]+(P2 < 9 ? P2 : 0)*0x10c0+16] == 1) == 0 ? (~-(unsigned([[mission+P1*32+0xa6f0]+(P2 < 9 ? P2 : 0)*0x10c0+16]) < 1)|1) : 0)
  OUT t2
  END
L1:
  t3 = (([[mission+P1*32+0xa6f0]+(P2 < 9 ? P2 : 0)*0x10c0+88] == 0) == 0 ? ([[mission+P1*32+0xa6f0]+(P2 < 9 ? P2 : 0)*0x10c0+88] == 1 ? 1 : -1) : 0)
  OUT t3
  END
