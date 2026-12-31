// 204 check_quest_concluded  macOS
  chk_Quest(P0)
  RET ((quest[P0].progression>>12)&1)
