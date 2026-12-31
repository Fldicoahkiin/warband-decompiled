// 2340 str_store_date  Linux
  chk_Register(P0)
  if (P1 < 0) END
  result_string = 0x1446b80
  r2 = Game::run_game_script(game, 19, (P1 / 24), P1)
  str[P0] = &{str(&result_string)}
  END
