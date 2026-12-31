// 1509 troop_set_auto_equip  Linux
  chk_Troop(P0)
  if (P1 == 0) {troop[P0].flags = (troop[P0].flags|0x1000); END}
  troop[P0].flags = (troop[P0].flags&-0x1001)
  END
