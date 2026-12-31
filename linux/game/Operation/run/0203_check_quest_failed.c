// 203 check_quest_failed  Linux
  chk_Quest(P0)
  RET ((quest[P0].progression>>11)&1)
