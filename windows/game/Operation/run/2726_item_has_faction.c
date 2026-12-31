// 2726 item_has_faction  Windows
  chk_Item_Kind(P0)
  chk_Faction(P1)
  r3 = f_53f1e0((P0*0xc38+item_kinds), &{P1})
  RET r3
