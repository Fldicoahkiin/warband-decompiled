// 107 party_can_join_party  macOS
  r1 = chk_Party(P0)
  if (r1 == 0) RET 0
  r2 = chk_Party(P1)
  if (r2 == 0) RET 0
  r3 = Game::party_can_join_party(game, P0, P1, (P2 != 0))
  RET r3
