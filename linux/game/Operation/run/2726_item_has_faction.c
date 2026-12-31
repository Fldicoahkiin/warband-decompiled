// 2726 item_has_faction  Linux
  chk_Item_Kind(P0)
  chk_Faction(P1)
  if (item_kind[P0].num_faction_nos == 0) END
  if (item_kind[P0].num_faction_nos <= 0) RET 0
  if (P1 == item_kind[P0].faction_nos[0]) END
  v3 := (P0*0xd28+item_kinds+460)
L1: (loop)
  if (v3 == (P0*0xd28+item_kinds+item_kind[P0].num_faction_nos*4+456)) RET 0
  if (P1 != v3.0x0) goto L1 [v3=(v3+4)]
  END
