// 104 party_can_join_as_prisoner  Linux
  if (conversation_man+0x18 < 0) goto L1
  r1 = Game::party_can_join_party(game, conversation_man+0x18, game.main_party_no, 1)
  if (r1 != 0) END
L1:
  RET 0
