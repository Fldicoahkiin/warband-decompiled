// 1121 question_box  Windows
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = deque::back(0xdd9b70)
  if (r2.0x0 == 0) END
  if (P1 <= 0) goto L1
  r3 = chk_Quick_String/String/String_Register(P1, T1)
  if (r3 == 0) goto L1
L1:
  if (P2 <= 0) goto L2
  r4 = chk_Quick_String/String/String_Register(P2, T2)
  if (r4 == 0) goto L2
L2:
  r5 = String_manager::get_string(&string_manager, &stk4ce0, {3 | P2}, {3 | T2})
  r6 = Basic_game::process_text(&name, &stk6bd0, r5, &{0})
  r7 = String_manager::get_string(&string_manager, &stk4bc0, {2 | P1}, {3 | T1})
  r8 = Basic_game::process_text(&name, &stk7680, r7, &{0})
  r9 = String_manager::get_string(&string_manager, &stk4aa0, P0, T0)
  r10 = Basic_game::process_text(&name, &stk6ab0, r9, &{0})
  r11 = Yes_no_window::setup_simple_question(game_screen, r10, r8, r6, &game.0x19534)
  r12 = Game_screen::push_active_window(&game_screen, 0)
  END
