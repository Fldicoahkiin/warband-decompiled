// 484 server_set_password  Linux
  if (game_type == 0) END
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk10440, &string_manager, P0)
  r3 = Basic_game::is_valid_password(&name, &stk10440)
  if (r3 != 0) {multiplayer_data+0xfdb528 = &stk10440; END}
  END
