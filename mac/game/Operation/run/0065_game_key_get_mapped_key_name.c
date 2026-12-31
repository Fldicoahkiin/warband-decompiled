// 65 game_key_get_mapped_key_name  macOS
  chk_Register(P0)
  r2 = Game_keys::get_control_assignment(0x1018453ac, P1, &str[P0], &stk10260)
  END
