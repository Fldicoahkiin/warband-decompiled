// 1647 party_set_helpfulness  macOS
  chk_Party(P0)
  if (P1 > 0) {party[P0].helpfulness = (float((P1 < 0x2710 ? P1 : 0x270f))/100.0); END}
  party[P0].helpfulness = 0
  END
