// 484 server_set_password  Windows
  if (game_type == 0) END
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk13d0, P0, T0)
  r3 = Basic_game::is_valid_password(&stk13d0)
  if (r3 == 0) END
  multiplayer_data+0xfdb528 = &stk13d0
  END
