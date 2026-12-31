// 1696 party_get_attached_party_with_rank  macOS
  r1 = chk_Party(P1)
  if (r1 == 0) {OUT -1; END}
  if (unsigned(P2) >= unsigned(((party[P1].0x298-party[P1].attached_party_nos)>>2))) {OUT -1; END}
  OUT [party[P1].attached_party_nos+P2*4]
  END
