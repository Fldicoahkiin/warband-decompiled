// 980 context_menu_add_item  Linux
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk104e0, &string_manager, P0)
  r3 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  [game+game.context_menu_num_items*152+0x145c8] = &stk10440
  [game+game.context_menu_num_items*4+0x16378] = P1
  game.context_menu_num_items = (game.context_menu_num_items+1)
  END
