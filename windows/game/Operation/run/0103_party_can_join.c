// 103 party_can_join  Windows
  if (conversation_man+0x18 < 0) RET 0
  r1 = Game::party_can_join_party(game, conversation_man+0x18, game.main_party_no, 0)
  RET (r1 != 0)
