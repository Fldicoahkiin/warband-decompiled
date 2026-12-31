// 1502 troop_set_plural_name  Windows
  chk_Troop(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&string_manager, &stk53a0, P1, T1)
  r4 = Basic_game::process_text(&name, &stk-90, r3, &{0})
  r5 = f_53f800((P0*0xfc8+game.troops), &stk-90)
  END
