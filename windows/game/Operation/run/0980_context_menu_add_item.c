// 980 context_menu_add_item  Windows
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk3d20, P0, T0)
  r3 = Basic_game::process_text(&name, &stk67e0, r2, &{0})
  [game.context_menu_num_items*144+game+0x144c4] = r3
  [game+game.context_menu_num_items*4+0x160e4] = P1
  game.context_menu_num_items = (game.context_menu_num_items+1)
  END
