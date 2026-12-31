// 204 check_quest_concluded  Linux
  chk_Quest(P0)
  RET ((quest[P0].progression>>12)&1)
