// 2022 talk_info_set_line  Linux
  if (unsigned(P0) > 4) END
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk104e0, &string_manager, P1)
  r3 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  [game+P0*152+0x198b0] = &stk10440
  game.talk_info_in_use = 1
  END
