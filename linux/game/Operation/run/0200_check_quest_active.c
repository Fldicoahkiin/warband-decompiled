// 200 check_quest_active  Linux
  chk_Quest(P0)
  RET ((quest[P0].progression>>8)&1)
