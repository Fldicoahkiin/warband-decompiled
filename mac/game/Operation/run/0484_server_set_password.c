// 484 server_set_password  macOS
  if (game_type == 0) END
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk10260, P0, T0)
  if (stk1024c > 49) END
  if (stk1024c <= 0) {multiplayer_data+0xfdb528 = &stk10260; END}
  v5 := 0
L1: (loop)
  if (unsigned(([stk10258+v5]-97)) < 26) goto L2
  if (unsigned(([stk10258+v5]-65)) < 26) goto L2
  if (unsigned(([stk10258+v5]-48)) < 10) goto L2
  if ([stk10258+v5] == 95) goto L2
  END
L2:
  if ((v5+1) < stk1024c) goto L1 [v5=(v5+1)]
  multiplayer_data+0xfdb528 = &stk10260
  END
