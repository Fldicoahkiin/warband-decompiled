// 1106 display_message  Linux
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (P1 == 0) goto L1
L1:
  r2 = String_manager::get_string(&stk10440, &string_manager, P0)
  r3 = Basic_game::process_text(&stk104e0, &name, &stk10440)
  r4 = rglWindow_manager::post_message_line(&rgl_window_manager, &stk104e0, &{{-1 | P1}}, &{0})
  if (CFG.0xc4 != 0) goto L2
  END
L2:
  r5 = rglString::append(&stk104e0, 10)
  r6 = rglIO_text_stream::operator<<(&rgl_log, &stk104e0)
  END
