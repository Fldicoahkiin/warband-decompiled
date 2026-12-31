// 1275 faction_set_name  Windows
  chk_Faction(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&string_manager, &stk5040, P1, T1)
  r4 = Basic_game::process_text(&name, &stk78c0, r3, &{0})
  r5 = f_53fda0((P0*0xca4+game.factions), r4)
  END
