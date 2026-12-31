// 1641 party_set_ai_object  Windows
  chk_Party(P0)
  if (P1 == -1) {party[P0].ai_default_behavior_object = P1; END}
  chk_Party(P1)
  party[P0].ai_default_behavior_object = P1
  END
