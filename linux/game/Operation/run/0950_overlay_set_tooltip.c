// 950 overlay_set_tooltip  Linux
  chk_Overlay(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk10440, &string_manager, P1)
  r4 = Basic_game::process_text(&stk104e0, &name, &stk10440)
  r5 = Presentation_container::set_object_tooltip(cur_presentation_container, P0, &stk104e0)
  END
