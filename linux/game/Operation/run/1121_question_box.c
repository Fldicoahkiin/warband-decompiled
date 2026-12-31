// 1121 question_box  Linux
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
  if (P2 <= 0) goto L4
  r3 = chk_Quick_String/String/String_Register(P2, T2)
  if (r3 == 0) goto L4
  goto L5
L4:
L5:
  r4 = String_manager::get_string(&stk104e0, &string_manager, {P2 | 3})
  r5 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r6 = String_manager::get_string(&stk10620, &string_manager, {P1 | 2})
  r7 = Basic_game::process_text(&stk10580, &name, &stk10620)
  r8 = String_manager::get_string(&stk10760, &string_manager, P0)
  r9 = Basic_game::process_text(&stk106c0, &name, &stk10760)
  r10 = rglString::clear((game_screen+792))
  game_screen.0x20 = &stk106c0
  if (language_manager+0x3ed88 == 0) goto L6
  r11 = Basic_game::subprocess_text_for_ru(&name, (game_screen+32))
L6:
  game_screen.0x3b0 = &stk10580
  game_screen.0x448 = &stk10440
  game_screen.0x1b8 = 0
  game_screen.0x1d0 = 0
  game_screen.0x308 = 0
  game_screen.0x8 = 1
  game_screen.0x1b0 = (game+0x197ec)
  r12 = Game_screen::push_active_window(&game_screen, 0)
  END
