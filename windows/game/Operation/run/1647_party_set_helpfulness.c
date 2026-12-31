// 1647 party_set_helpfulness  Windows
  chk_Party(P0)
  party[P0].helpfulness = (float(clamp(P1, 0, 9999))/100.0)
  END
