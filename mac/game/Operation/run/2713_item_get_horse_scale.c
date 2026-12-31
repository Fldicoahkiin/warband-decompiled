// 2713 item_get_horse_scale  macOS
  chk_Item_Kind(P1)
  if (item_kind[P1].weapon_length == 0) {OUT int((float(fixed_point_multiplier)*1.0)); END}
  OUT int((float(fixed_point_multiplier)*(float(item_kind[P1].weapon_length)*0.01)))
  END
