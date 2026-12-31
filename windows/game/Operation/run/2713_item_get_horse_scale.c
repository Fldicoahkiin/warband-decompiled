// 2713 item_get_horse_scale  Windows
  chk_Item_Kind(P1)
  r2 = f_4fd170((P1*0xc38+item_kinds))
  OUT int((r2*float(fixed_point_multiplier)))
  END
