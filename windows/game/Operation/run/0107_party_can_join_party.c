// 107 party_can_join_party  Windows
  r1 = chk_Party(P0)
  if (r1 == 0) RET 0
  r2 = chk_Party(P1)
  if (r2 == 0) RET 0
  if (P2 == 0) {r4 = Game::party_can_join_party(game, P0, P1, 0); RET r4}
  r3 = Game::party_can_join_party(game, P0, P1, 1)
  RET r3
