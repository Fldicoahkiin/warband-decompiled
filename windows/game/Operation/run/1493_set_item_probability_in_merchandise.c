// 1493 set_item_probability_in_merchandise  Windows
  if (P0 < 0) END
  if (P0 >= num_item_kinds) END
  item_kind[P0].probability = (float(P1)*0.009999999776)
  END
