// 941 create_in_game_button_overlay  Windows
  if (cur_presentation_container == 0) END
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk3ae0, P1, T1)
  r3 = Basic_game::process_text(&name, &stk6750, r2, &{0})
  r4 = Presentation_container::add_in_game_button_object(cur_presentation_container, r3)
  OUT r4
  END
