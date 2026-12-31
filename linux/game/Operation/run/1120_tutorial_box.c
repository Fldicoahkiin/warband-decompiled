// 1120 tutorial_box  Linux
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (game_screen+0x130 != game_screen+0x138) goto L1
L1:
  if ({game_screen+0x130 | (game_screen+0x148.-0x8+512)}.-0x4 == 0) END
  if (P1 <= 0) goto L2
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) goto L2
  goto L3
L2:
L3:
  r3 = String_manager::get_string(&stk104e0, &string_manager, P0)
  r4 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r5 = String_manager::get_string(&stk10620, &string_manager, {P1 | 1})
  r6 = Basic_game::process_text(&stk10580, &name, &stk10620)
  game_screen.0x318 = &stk10580
  game_screen.0x20 = &stk10440
  if (language_manager+0x3ed88 != 0) goto L4
  game_screen.0x1b0 = 0
  game_screen.0x1b8 = 0
  game_screen.0x1d0 = 0
  game_screen.0x308 = 0
  game_screen.0x8 = 0
  r7 = Game_screen::push_active_window(&game_screen, 0)
  END
L4:
  r8 = Basic_game::subprocess_text_for_ru(&name, (game_screen+792))
  r9 = Basic_game::subprocess_text_for_ru(&name, (game_screen+32))
  game_screen.0x1b0 = 0
  game_screen.0x1b8 = 0
  game_screen.0x1d0 = 0
  game_screen.0x308 = 0
  game_screen.0x8 = 0
  r10 = Game_screen::push_active_window(&game_screen, 0)
  END
