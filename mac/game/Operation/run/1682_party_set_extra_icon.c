// 1682 party_set_extra_icon  macOS
  chk_Party(P0)
  chk_Map_Icon(P1)
  if (((P3|P2)|P4) < 0) END
  if (P5 < 0) END
  t3 = divps(unpcklpd(unpcklps(float(P2),float(P3)),unpcklps(float(P4),float(P5))),cvtdq2ps(pshufd(fixed_point_multiplier, 0x0),pshufd(fixed_point_multiplier, 0x0)))
  party[P0].extra_icon_no = P1
  party[P0].extra_icon_up_down_distance = t3
  r4 = Party::setup_party_icon(party[P0])
  END
