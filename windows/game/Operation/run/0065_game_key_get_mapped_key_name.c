// 65 game_key_get_mapped_key_name  Windows
  chk_Register(P0)
  r2 = Game_keys::get_control_assignment(&game_keys, P1, &str[P0], &stkc0)
  END
