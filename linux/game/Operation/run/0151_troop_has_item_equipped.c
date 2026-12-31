// 151 troop_has_item_equipped  Linux
  r1 = chk_Troop(P0)
  if (r1 == 0) RET 0
  v2 := (P0*0x1070+game.troops+0x1008)
  v3 := 0
L1: (loop)
  if ((v2+8) != (P0*0x1070+game.troops+0x1058)) goto L1 [v2=(v2+8), v3=(P1 == v2.0x0 ? 1 : v3)]
  RET (P1 == v2.0x0 ? 1 : v3)
