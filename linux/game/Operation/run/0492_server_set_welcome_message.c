// 492 server_set_welcome_message  Linux
  if (game_type == 0) END
  r1 = chk_Quick_String/String/String_Register(P0, T0, e_rdx, game_type)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk104e0, &string_manager, P0)
  r3 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  multiplayer_data+0x58 = &stk10440
  END
