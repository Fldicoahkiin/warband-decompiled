// 492 server_set_welcome_message  Windows
  if (game_type == 0) END
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk6000, P0, T0)
  r3 = Basic_game::process_text(&name, &stk3420, r2, &{0})
  g_dd9cfc = r3
  END
