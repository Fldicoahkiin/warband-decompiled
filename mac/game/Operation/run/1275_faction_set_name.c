// 1275 faction_set_name  macOS
  chk_Faction(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk260, P1, T1)
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  faction[P0].name = &stk10260
  faction[P0].renamed = 1
  END
