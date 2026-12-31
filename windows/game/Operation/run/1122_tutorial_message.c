// 1122 tutorial_message  Windows
  if (P0 != -1) goto L1
  r1 = rglWindow_manager::set_tutorial_message_text(&rgl_window_manager, &{str(0x7c0dd8)}, &{P1}, &{0})
  END
L1:
  r2 = chk_Quick_String/String/String_Register(P0, T0)
  if (r2 == 0) END
  if (P1 == 0) goto L2
L2:
  r3 = String_manager::get_string(&string_manager, &stk4e00, P0, T0)
  r4 = Basic_game::process_text(&name, &stk77a0, r3, &{0})
  r5 = rglWindow_manager::set_tutorial_message_text(&rgl_window_manager, r4, &{{-1 | P1}}, &{P2})
  END
