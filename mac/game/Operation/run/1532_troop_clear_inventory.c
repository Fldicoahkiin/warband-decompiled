// 1532 troop_clear_inventory  macOS
  chk_Troop(P0)
  v2 := 0
L1: (loop)
  troop[P0].inventory[v2*8] = -1
  if ((v2+1) != 96) goto L1 [v2=(v2+1)]
  END
