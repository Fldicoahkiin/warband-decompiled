// 1105 display_log_message  Linux
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (P1 == 0) goto L1
L1:
  r2 = String_manager::get_string(&stk10440, &string_manager, P0)
  r3 = Basic_game::process_text(&stk10580, &name, &stk10440)
  r4 = rglWindow_manager::post_message_line(&rgl_window_manager, &stk10580, &{{-1 | P1}}, &{0})
  r5 = __sprintf_chk(&stk440, 1, 32, "%d", stk10840)
  if (game.0x144d4 <= 2) goto L2
  r6 = rglString::append(&game.log, 124)
L2:
  result_string = 0x1446b80
  r7 = Game::run_game_script(game, 19, (int((float((rgl_cur_msec[game.date*8]-game.0x14490))/100000.0)) / 24), int((float((rgl_cur_msec[game.date*8]-game.0x14490))/100000.0)))
  r8 = rglString::append(&game.log, &{str(&result_string)})
  r9 = rglString::append(&game.log, 124)
  r10 = rglString::append(&game.log, &{str(&stk440)})
  r11 = rglString::append(&game.log, 124)
  r12 = rglString::append(&game.log, &stk10580)
  if (CFG.0xc4 != 0) goto L3
  END
L3:
  r13 = rglString::append(&stk10580, 10)
  r14 = rglIO_text_stream::operator<<(&rgl_log, &stk10580)
  END
