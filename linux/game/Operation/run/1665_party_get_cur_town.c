// 1665 party_get_cur_town  Linux
  chk_Party(P1)
  if (party[P1].ai_current_behavior == 8) {OUT party[P1].ai_current_behavior_object; END}
  OUT -1
  END
