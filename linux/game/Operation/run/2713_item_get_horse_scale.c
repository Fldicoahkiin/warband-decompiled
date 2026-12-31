// 2713 item_get_horse_scale  Linux
  chk_Item_Kind(P1)
  if (item_kind[P1].weapon_length == 0) {OUT int((1.0*float(fixed_point_multiplier))); END}
  OUT int(((float(item_kind[P1].weapon_length)*0.01)*float(fixed_point_multiplier)))
  END
