// 1663 party_quick_attach_to_current_battle  macOS
  chk_Party(P0)
  if (P0 == game.encountered_party_1_no) END
  if (P0 == game.encountered_party_2_no) END
  if (P0 == game.main_party_no) END
  if (game.meta_mission_is_active == 0) END
  if (party[P0].attached_to_party_no < 0) goto L1
  r2 = Game::detach_party(game, P0)
L1:
  if (P1 == 2) goto L3
  if (P1 == 1) goto L2
  if (P1 != 0) {party[P0].attached = 1; END}
  r3 = Game::attach_party_to_party(game, P0, game.main_party_no)
  party[P0].attached = 1
  END
L2:
  r4 = Game::attach_party_to_party(game, P0, game.encountered_party_1_no)
  party[P0].attached = 1
  END
L3:
  r5 = Game::attach_party_to_party(game, P0, game.encountered_party_2_no)
  party[P0].attached = 1
  END
