// 1697 inflict_casualties_to_party_group  macOS
  chk_Party(P0)
  if (P2 != game.main_party_no) goto L1
  r2 = Game::inflict_casualties_to_party_group(game, P0, P1, 0)
  END
L1:
  r3 = chk_Party(P2, e_rsi, e_rdx, game.main_party_no)
  if (r3 == 0) {r5 = Game::inflict_casualties_to_party_group(game, P0, P1, 0); END}
  r4 = Game::inflict_casualties_to_party_group(game, P0, P1, party[P2])
  END
