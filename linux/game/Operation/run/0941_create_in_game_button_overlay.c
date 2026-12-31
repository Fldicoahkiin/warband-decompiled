// 941 create_in_game_button_overlay  Linux
  if (cur_presentation_container == 0) END
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk104e0, &string_manager, P1)
  r3 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r4 = Presentation_container::add_in_game_button_object(cur_presentation_container, &stk10440)
  OUT r4
  END
