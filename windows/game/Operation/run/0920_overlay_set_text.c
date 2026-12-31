// 920 overlay_set_text  Windows
  chk_Overlay(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&string_manager, &stk3780, P1, T1)
  r4 = Basic_game::process_text(&name, &stk1930, r3, &{0})
  r5 = Presentation_container::set_object_text(cur_presentation_container, P0, &stk1930)
  END
