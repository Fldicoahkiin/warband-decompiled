// 489 server_set_name  macOS
  if (game_type == 0) END
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (network_manager+0x20 == 0) END
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk10260, P0, T0)
  r3 = Basic_game::is_valid_username(&stk10260)
  if (r3 == 0) goto L1
  multiplayer_data+0xfdb360 = &stk10260
  END
L1:
  multiplayer_data+0xfdb360 = "Server"
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  t4 = ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)+(((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)*0xd1b71759)>>45)*-0x2710)
  r5 = rglString::append(&multiplayer_data+0xfdb360, t4)
  END
