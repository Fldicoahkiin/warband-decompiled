// 1672 party_set_morale  Windows
  chk_Party(P0)
  party[P0].morale = (float(clamp(P1, 0, 100))*0.009999999776)
  if (P0 != game.main_party_no) END
  r2 = f_503260(party[game.main_party_no])
  if (r2 <= 1) END
  r3 = Game::run_game_script(game, 49, 0)
  if (reg[0] != 0) END
  if (hi(P1) > 0) goto L2
  if (P1 < 0) {r5 = Achievement_manager::set_achievement_stat(&achievement_manager, 35, 1); END}
  if (unsigned(P1) >= 30) goto L1
  r4 = Achievement_manager::set_achievement_stat(&achievement_manager, 35, 1)
  END
L1:
  if (P1 < 90) END
  goto L2
L2:
  r6 = Achievement_manager::get_achievement_stat(&achievement_manager, 35)
  if (r6 == 0) END
  r7 = Achievement_manager::unlock_achievement(&achievement_manager, 35)
  END
