// 1695 party_get_num_attached_parties  macOS
  r1 = chk_Party(P1)
  if (r1 == 0) {OUT 0; END}
  OUT ((party[P1].0x298-party[P1].attached_party_nos)>>2)
  END
