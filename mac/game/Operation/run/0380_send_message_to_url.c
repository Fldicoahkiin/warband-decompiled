// 380 send_message_to_url  macOS
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = operator new[](8)
  r3 = operator new(152)
  r4 = String_manager::get_string(&stk10260, P0, T0)
  r5 = Basic_game::process_text(r3, &stk10260, &{(P1 != 0)})
  r2.0x0 = r3
  r6 = pthread_create(&stk10260, 0, 0x1008eb538, r2)
  END
