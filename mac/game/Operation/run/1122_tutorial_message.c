// 1122 tutorial_message  macOS
  if (P0 == -1) {r5 = rglWindow_manager::set_tutorial_message_text(&{str(0x100ba1b28)}, &{P1}, &{0}); END}
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (P1 == 0) goto L1
L1:
  r2 = String_manager::get_string(&stk260, P0, T0)
  r3 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r4 = rglWindow_manager::set_tutorial_message_text(&stk10260, &{{-1 | P1}}, &{P2})
  END
