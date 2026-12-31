// 1682 party_set_extra_icon  Linux
  chk_Party(P0)
  chk_Map_Icon(P1)
  if (P2 < 0) END
  if (P3 < 0) END
  if (P4 < 0) END
  if (P5 < 0) END
  party[P0].extra_icon_no = P1
  party[P0].extra_icon_up_down_distance = (float(P2)/float(fixed_point_multiplier))
  party[P0].extra_icon_up_down_frequency = (float(P3)/float(fixed_point_multiplier))
  party[P0].extra_icon_rotate_frequency = (float(P4)/float(fixed_point_multiplier))
  party[P0].extra_icon_fade_frequency = (float(P5)/float(fixed_point_multiplier))
  r3 = Party::setup_party_icon(party[P0])
  END
