// 1121 question_box  macOS
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if ([[game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8]+((game_screen+0x128+game_screen+0x120-1)&1023)*4] == 0) END
  if (P1 <= 0) goto L1
  r2 = chk_Quick_String/String/String_Register(P1, T1, ((game_screen+0x128+game_screen+0x120-1)>>10), [game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8])
  if (r2 == 0) goto L1
  goto L2
L1:
L2:
  if (P2 <= 0) goto L3
  r3 = chk_Quick_String/String/String_Register(P2, T2)
  if (r3 == 0) goto L3
  goto L4
L3:
L4:
  r4 = String_manager::get_string(&stk260, P0, T0)
  r5 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r6 = String_manager::get_string(&stk10398, {P1 | 2}, {T1 | 3})
  r7 = Basic_game::process_text(&stk10300, &stk10398, &{0})
  r8 = String_manager::get_string(&stk104c8, {P2 | 3}, {T2 | 3})
  r9 = Basic_game::process_text(&stk10430, &stk104c8, &{0})
  r10 = Yes_no_window::setup_simple_question(game_screen, &stk10260, &stk10300, &stk10430, &game.question_answer)
  r11 = Game_screen::push_active_window(&game_screen, 0)
  END
