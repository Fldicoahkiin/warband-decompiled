// 1647 party_set_helpfulness  Linux
  chk_Party(P0)
  party[P0].helpfulness = (float(((P1 <= 0x270f ? P1 : 0x270f) < 0 ? 0 : (P1 <= 0x270f ? P1 : 0x270f)))/100.0)
  END
