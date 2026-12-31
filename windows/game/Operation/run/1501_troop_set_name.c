// 1501 troop_set_name  Windows
  chk_Troop(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&string_manager, &stk6f30, P1, T1)
  r4 = Basic_game::process_text(&name, &stk-90, r3, &{0})
  troop[P0].name = &stk-90
  troop[P0].renamed = 1
  END
