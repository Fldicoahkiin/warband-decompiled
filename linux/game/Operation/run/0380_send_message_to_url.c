// 380 send_message_to_url  Linux
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = _Znam(8)
  r3 = String_manager::get_string(&stk104e0, &string_manager, P0)
  r4 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r5 = _Znwm(152)
  r5.0x0 = &stk10440
  r2.0x0 = r5
  r6 = rgl_begin_thread(0x1020120, 0x40000, r2)
  END
