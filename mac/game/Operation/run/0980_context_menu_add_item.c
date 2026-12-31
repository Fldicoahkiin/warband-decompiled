// 980 context_menu_add_item  macOS
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk260, P0, T0)
  r3 = Basic_game::process_text(&stk10260, &stk260, &{0})
  [game+game.context_menu_num_items*152+0x145c8] = &stk10260
  [game+game.context_menu_num_items*4+0x16378] = P1
  game.context_menu_num_items = (game.context_menu_num_items+1)
  END
