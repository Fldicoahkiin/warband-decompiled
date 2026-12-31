// 1105 display_log_message  Windows
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (P1 == 0) goto L1
L1:
  r2 = String_manager::get_string(&string_manager, &stk6480, P0, T0)
  r3 = Basic_game::process_text(&name, &stkda0, r2, &{0})
  r4 = rglWindow_manager::post_message_line(&rgl_window_manager, &stkda0, &{{-1 | P1}}, &{0})
  r5 = f_627b5c(stk224, &stka70, 10)
  if (game.0x143d4 <= 2) goto L2
  r6 = rglString::append(&game.log, 124)
L2:
  r7 = rglTimer::elapsed(&game.date)
  r8 = f_545cc0(game, &stk3e40, int(r7))
  r9 = rglString::append(&game.log, r8)
  r10 = rglString::append(&game.log, 124)
  r11 = rglString::append(&game.log, &{str(&stka70)})
  r12 = rglString::append(&game.log, 124)
  r13 = rglString::append(&game.log, &stkda0)
  if (CFG.0xc4 == 0) END
  r14 = rglString::append(&stkda0, 10)
  r15 = (*rgl_log.0x2c)(&rgl_log, &stkda0)
  END
