// 1106 display_message  macOS
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (P1 == 0) goto L1
L1:
  r2 = String_manager::get_string(&stk260, P0, T0)
  r3 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r4 = rglWindow_manager::post_message_line(&stk10260, &{{-1 | P1}}, 0)
  if (CFG.0xc4 == 0) END
  r5 = rglString::append(&stk10260, (stk1024c+1))
  [stk10258+stk1024c] = 10
  [stk10258+stk1024c+1] = 0
  r6 = rglIO_text_stream::operator<<(&rgl_log, &stk10260)
  END
