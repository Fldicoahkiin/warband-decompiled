// 1122 tutorial_message  Linux
  if (P0 == -1) {r5 = rglWindow_manager::set_tutorial_message_text(&rgl_window_manager, &{str(0x1446b80)}, &{P1}, &{0}); END}
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (P1 == 0) goto L1
L1:
  r2 = String_manager::get_string(&stk104e0, &string_manager, P0)
  r3 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r4 = rglWindow_manager::set_tutorial_message_text(&rgl_window_manager, &stk10440, &{{-1 | P1}}, &{P2})
  END
