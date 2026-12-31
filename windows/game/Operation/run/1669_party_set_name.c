// 1669 party_set_name  Windows
  chk_Party(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&string_manager, &stk55e0, P1, T1)
  r4 = Basic_game::process_text(&name, &stk7050, r3, &{0})
  r5 = f_53faf0(party[P0], r4)
  END
