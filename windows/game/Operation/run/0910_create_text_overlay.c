// 910 create_text_overlay  Windows
  if (cur_presentation_container == 0) END
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk7200, P1, T1)
  r3 = Basic_game::process_text(&name, &stk3540, r2, &{0})
  r4 = f_558c90(cur_presentation_container, r3, P2)
  OUT r4
  END
