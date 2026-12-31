// 1105 display_log_message  macOS
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (P1 == 0) goto L1
L1:
  r2 = String_manager::get_string(&stk260, P0, T0)
  r3 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r4 = rglWindow_manager::post_message_line(&stk10260, &{{-1 | P1}}, 0)
  r5 = sprintf(&stk10300, "%d", stk10398)
  if (game.0x144d4 < 3) goto L2
  r6 = rglString::append(&game.log, (game.0x144d4+1))
  [game.0x144c8+game.0x144d4] = 124
  [game.0x144c8+game.0x144d4+1] = 0
  game.0x144d4 = (game.0x144d4+1)
L2:
  r7 = f_1009bbfd2(&stk260, game, int((float((rgl_cur_msec[game.date*8]-game.0x14490))/100000.0)), &rgl_cur_msec, (float((rgl_cur_msec[game.date*8]-game.0x14490))/100000.0))
  r8 = rglString::append(&game.log, &stk260)
  r9 = rglString::append(&game.log, (game.0x144d4+1))
  [game.0x144c8+game.0x144d4] = 124
  [game.0x144c8+game.0x144d4+1] = 0
  game.0x144d4 = (game.0x144d4+1)
  r10 = rglString::append(&game.log, &{str(&stk10300)})
  r11 = rglString::append(&game.log, (game.0x144d4+1))
  [game.0x144c8+game.0x144d4] = 124
  [game.0x144c8+game.0x144d4+1] = 0
  game.0x144d4 = (game.0x144d4+1)
  r12 = rglString::append(&game.log, &stk10260)
  if (CFG.0xc4 == 0) END
  r13 = rglString::append(&stk10260, (stk1024c+1))
  [stk10258+stk1024c] = 10
  [stk10258+stk1024c+1] = 0
  r14 = rglIO_text_stream::operator<<(&rgl_log, &stk10260)
  END
