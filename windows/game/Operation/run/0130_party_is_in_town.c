// 130 party_is_in_town  Windows
  chk_Party(P0)
  if (party[P0].ai_current_behavior != 8) RET 0
  RET (P1 == party[P0].ai_current_behavior_object)
