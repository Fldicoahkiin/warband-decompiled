// 151 troop_has_item_equipped  macOS
  r1 = chk_Troop(P0)
  if (r1 == 0) RET 0
  v3 := 0
  v4 := 0
L1: (loop)
  if (P1 == troop[P0].equipped_items[v3*8]) goto L2
L2:
  if ((v3+1) != 10) goto L1 [v3=(v3+1), v4={1 | v4}]
  RET {1 | v4}
