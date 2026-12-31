// 950 overlay_set_tooltip  Windows
  chk_Overlay(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&string_manager, &stk6360, P1, T1)
  r4 = Basic_game::process_text(&name, &stk2890, r3, &{0})
  r5 = Presentation_container::set_object_tooltip(cur_presentation_container, P0, &stk2890)
  END
