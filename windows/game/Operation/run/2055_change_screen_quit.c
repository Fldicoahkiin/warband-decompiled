// 2055 change_screen_quit  Windows
  r1 = f_53fe40(&game_screen)
  if (game == 0) {r4 = Game_screen::set_active_window(&game_screen, 4); END}
  r2 = f_54dca0(game, 1)
  game = 0
  r3 = Game_screen::set_active_window(&game_screen, 4)
  END
