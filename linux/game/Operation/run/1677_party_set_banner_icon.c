// 1677 party_set_banner_icon  Linux
  chk_Party(P0)
  chk_Map_Icon(P1)
  party[P0].banner_map_icon_no = P1
  r3 = Party::setup_party_icon(party[P0])
  END
