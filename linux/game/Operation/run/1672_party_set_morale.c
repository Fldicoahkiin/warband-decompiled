// 1672 party_set_morale  Linux
  chk_Party(P0)
  party[P0].morale = (float(((P1 <= 100 ? P1 : 100) < 0 ? 0 : (P1 <= 100 ? P1 : 100)))*0.01)
  if (P0 != game.main_party_no) END
  v2 := 0
L1: (loop)
  if (party[game.main_party_no].num_stacks <= v2) goto L2
  if (([v2*32+party[game.main_party_no].stacks+8] & 1) == 0) goto L1 [v2=(v2+1)]
L2:
  if ((v2-1) <= 0) END
  r3 = Game::run_game_script(game, 49, 0, 0)
  if (reg[0] != 0) END
  if (P1 <= 29) {r6 = Achievement_manager::set_achievement_stat(&achievement_manager, 35, 0, 1); END}
  if (P1 <= 89) END
  r4 = Achievement_manager::get_achievement_stat(&achievement_manager, 35, 0)
  if (r4 == 0) END
  r5 = Achievement_manager::unlock_achievement(&achievement_manager, 35)
  END
