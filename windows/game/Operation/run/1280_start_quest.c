// 1280 start_quest  Windows
  chk_Quest(P0)
  if (P1 <= 0) {r5 = Game::start_quest(conversation_man+0x14, game, P0, conversation_man+0x14); END}
  r2 = chk_Troop(P1)
  if (r2 == 0) {r4 = Game::start_quest(conversation_man+0x14, game, P0, conversation_man+0x14); END}
  r3 = Game::start_quest(P1, game, P0, P1)
  END
