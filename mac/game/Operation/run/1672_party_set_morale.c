// 1672 party_set_morale  macOS
  chk_Party(P0)
  if (P1 > 0) {party[P0].morale = (float((P1 < 101 ? P1 : 100))*0.01); END}
  party[P0].morale = 0
  END
