// 1665 party_get_cur_town  Windows
  chk_Party(P1)
  if (party[P1].ai_current_behavior != 8) {OUT -1; END}
  OUT party[P1].ai_current_behavior_object
  END
