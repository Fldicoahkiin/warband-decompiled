// 2712 item_get_shield_height  Windows
  chk_Item_Kind(P1)
  r2 = f_4fd150((P1*0xc38+item_kinds))
  OUT int((r2*float(fixed_point_multiplier)))
  END
