// 1501 troop_set_name  macOS
  chk_Troop(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk10260, P1, T1)
  r4 = Basic_game::process_text(&stk10958, &stk10260, &{0})
  troop[P0].name = &stk10958
  troop[P0].renamed = 1
  END
