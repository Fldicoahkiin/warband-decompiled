// 1120 tutorial_box  macOS
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if ([[game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8]+((game_screen+0x128+game_screen+0x120-1)&1023)*4] == 0) END
  if (P1 <= 0) goto L1
  r2 = chk_Quick_String/String/String_Register(P1, T1, ((game_screen+0x128+game_screen+0x120-1)>>10), [game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8])
  if (r2 == 0) goto L1
  goto L2
L1:
L2:
  r3 = String_manager::get_string(&stk260, {P1 | 1}, {T1 | 3})
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r5 = String_manager::get_string(&stk10398, P0, T0)
  r6 = Basic_game::process_text(&stk10300, &stk10398, &{0})
  r7 = Yes_no_window::setup_message(game_screen, &stk10260, &stk10300)
  r8 = Game_screen::push_active_window(&game_screen, 0)
  END
