// 72 game_key_is_down  Windows
  if (P0 < 0) END
  if (P0 >= 52) END
  if (game == 0) {r1 = f_540fb0(&game_keys, P0); RET (r1 != 0)}
  if (game.0x19388 == 0) {r1 = f_540fb0(&game_keys, P0); RET (r1 != 0)}
  RET 0
