// 2726 item_has_faction  macOS
  chk_Item_Kind(P0)
  chk_Faction(P1)
  if (item_kind[P0].num_faction_nos == 0) END
  if (item_kind[P0].num_faction_nos <= 0) RET 0
  v3 := 0
L1: (loop)
  if (P1 == item_kind[P0].faction_nos[0][v3*4]) END
  if ((v3+1) < item_kind[P0].num_faction_nos) goto L1 [v3=(v3+1)]
  RET 0
