// 202 check_quest_succeeded  macOS
  chk_Quest(P0)
  RET ((quest[P0].progression>>10)&1)
