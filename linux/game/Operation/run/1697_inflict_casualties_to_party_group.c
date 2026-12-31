// 1697 inflict_casualties_to_party_group  Linux
  chk_Party(P0)
  if (P2 == game.main_party_no) {r5 = Game::inflict_casualties_to_party_group(game, P0, P1, 0); END}
  r2 = chk_Party(P2, e_rsi, game.main_party_no)
  if (r2 == 0) {r4 = Game::inflict_casualties_to_party_group(game, P0, P1, 0); END}
  r3 = Game::inflict_casualties_to_party_group(game, P0, P1, party[P2])
  END
