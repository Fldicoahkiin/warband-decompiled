// 1509 troop_set_auto_equip  macOS
  chk_Troop(P0)
  troop[P0].flags = (P1 == 0 ? (troop[P0].flags|0x1000) : (troop[P0].flags&-0x1001))
  END
