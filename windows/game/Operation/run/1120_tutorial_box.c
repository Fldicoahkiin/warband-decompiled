// 1120 tutorial_box  Windows
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = deque::back(0xdd9b70)
  if (r2.0x0 == 0) END
  if (P1 <= 0) goto L1
  r3 = chk_Quick_String/String/String_Register(P1, T1)
  if (r3 == 0) goto L1
L1:
  r4 = String_manager::get_string(&string_manager, &stk4980, P0, T0)
  r5 = Basic_game::process_text(&name, &stk7560, r4, &{0})
  r6 = String_manager::get_string(&string_manager, &stk4860, {1 | P1}, {3 | T1})
  r7 = Basic_game::process_text(&name, &stk6990, r6, &{0})
  r8 = Yes_no_window::setup_message(game_screen, r7, r5)
  r9 = Game_screen::push_active_window(&game_screen, 0)
  END
