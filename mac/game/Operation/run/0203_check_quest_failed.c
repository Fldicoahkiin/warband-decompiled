// 203 check_quest_failed  macOS
  chk_Quest(P0)
  RET ((quest[P0].progression>>11)&1)
