// 931 overlay_add_item  Windows
  chk_Overlay(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&string_manager, &stk3150, P1, T1)
  r4 = Basic_game::process_text(&name, &stk7320, r3, &{0})
  r5 = f_5449e0(cur_presentation_container, P0, r4)
  END
