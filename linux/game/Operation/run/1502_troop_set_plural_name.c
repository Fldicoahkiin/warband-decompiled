// 1502 troop_set_plural_name  Linux
  chk_Troop(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk104e0, &string_manager, P1)
  r4 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  troop[P0].name_plural = &stk10440
  troop[P0].renamed = 1
  END
