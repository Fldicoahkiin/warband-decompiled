// 2022 talk_info_set_line  Windows
  if (P0 < 0) END
  if (P0 >= 5) END
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk5940, P1, T1)
  r3 = Basic_game::process_text(&name, &stk7710, r2, &{0})
  r4 = f_540f90(game, P0, r3)
  game.talk_info_in_use = 1
  END
