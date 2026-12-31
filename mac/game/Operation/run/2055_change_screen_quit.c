// 2055 change_screen_quit  macOS
  v1 := 0
L1: (loop)
  game_screen[v1*1].0x8 = 0x6300000000
  if ((v1+8) != 256) goto L1 [v1=(v1+8)]
  if (game == 0) {r4 = Game_screen::set_active_window(&game_screen, 4); END}
  r2 = f_10091f786(game, game_screen[v1*1])
  game = 0
  r3 = Game_screen::set_active_window(&game_screen, 4)
  END
