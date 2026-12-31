// 1676 party_set_icon  macOS
  chk_Party(P0)
  chk_Map_Icon(P1)
  party[P0].flags = P1
  r3 = Party::setup_party_icon(party[P0])
  END
