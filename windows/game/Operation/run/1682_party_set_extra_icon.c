// 1682 party_set_extra_icon  Windows
  chk_Party(P0)
  chk_Map_Icon(P1)
  if (P2 < 0) END
  if (P3 < 0) END
  if (P4 < 0) END
  if (P5 < 0) END
  r3 = f_53fb50(party[P0], &{P1}, &{(float(P2)/float(fixed_point_multiplier))}, &{(float(P3)/float(fixed_point_multiplier))}, &{(float(P4)/float(fixed_point_multiplier))}, &{(float(P5)/float(fixed_point_multiplier))})
  r4 = Party::setup_party_icon(party[P0])
  END
