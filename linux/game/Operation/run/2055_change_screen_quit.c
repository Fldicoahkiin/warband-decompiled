// 2055 change_screen_quit  Linux
  v1 := &game_screen
L1: (loop)
  v1.0x0.0x8 = 0
  v1.0x0.0xc = 99
  if ((v1+8) != &game_screen+0x100) goto L1 [v1=(v1+8)]
  if (game == 0) {r5 = Game_screen::set_active_window(&game_screen, 4); END}
  r2 = Game::~Game(game)
  r3 = _ZdlPv(game)
  game = 0
  r4 = Game_screen::set_active_window(&game_screen, 4)
  END
