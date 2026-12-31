// 1532 troop_clear_inventory  Linux
  chk_Troop(P0)
  v2 := (P0*0x1070+game.troops+752)
L1: (loop)
  v2.0x0 = -1
  if ((v2+8) != (P0*0x1070+game.troops+0x5f0)) goto L1 [v2=(v2+8)]
  END
