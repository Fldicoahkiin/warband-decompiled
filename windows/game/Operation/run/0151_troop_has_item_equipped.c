// 151 troop_has_item_equipped  Windows
  r1 = chk_Troop(P0)
  if (r1 == 0) RET 0
  v3 := 2
  v4 := (game.troops+P0*0xfc8+0xf70)
  v6 := 0
L1: (loop)
  if (P1 != v4.-0x8) goto L2
L2:
  if (P1 != v4.0x0) goto L3
L3:
  if (P1 != v4.0x8) goto L4
L4:
  if (P1 != v4.0x10) goto L5
L5:
  if (P1 != v4.0x18) goto L6
L6:
  if ((v3-1) != 0) goto L1 [v3=(v3-1), v4=(v4+40), v6={{{{{v6 | 1} | 1} | 1} | 1} | 1}]
  RET {{{{{v6 | 1} | 1} | 1} | 1} | 1}
