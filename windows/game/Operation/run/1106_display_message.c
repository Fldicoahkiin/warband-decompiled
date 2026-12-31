// 1106 display_message  Windows
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (P1 == 0) goto L1
L1:
  r2 = String_manager::get_string(&string_manager, &stk6900, P0, T0)
  r3 = Basic_game::process_text(&name, &stke30, r2, &{0})
  r4 = rglWindow_manager::post_message_line(&rgl_window_manager, &stke30, &{{-1 | P1}}, &{0})
  if (CFG.0xc4 == 0) END
  r5 = rglString::append(&stke30, 10)
  r6 = (*rgl_log.0x2c)(&rgl_log, &stke30)
  END
