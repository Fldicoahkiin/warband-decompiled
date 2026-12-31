// 1509 troop_set_auto_equip  Windows
  chk_Troop(P0)
  if (P1 == 0) goto L1
  troop[P0].flags = (troop[P0].flags&-0x1001)
  troop[P0].0x24c = troop[P0].0x24c
  END
L1:
  troop[P0].flags = (troop[P0].flags|0x1000)
  troop[P0].0x24c = troop[P0].0x24c
  END
