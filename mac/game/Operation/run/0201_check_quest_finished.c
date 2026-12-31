// 201 check_quest_finished  macOS
  chk_Quest(P0)
  RET ((quest[P0].progression>>9)&1)
