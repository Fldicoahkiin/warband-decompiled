// 931 overlay_add_item  Linux
  chk_Overlay(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk104e0, &string_manager, P1)
  r4 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r5 = Presentation_container::add_object_item(cur_presentation_container, P0, &stk10440)
  END
