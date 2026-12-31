// 489 server_set_name  Linux
  if (game_type == 0) END
  r1 = chk_Quick_String/String/String_Register(P0, T0, e_rdx, e_rcx, game_type)
  if (r1 == 0) END
  if (network_manager+0x20 == 0) END
  r2 = String_manager::get_string(&stk10440, &string_manager, P0)
  r3 = Basic_game::is_valid_username(&name, &stk10440)
  if (r3 == 0) goto L1
  multiplayer_data+0xfdb360 = &stk10440
  END
L1:
  multiplayer_data+0xfdb360 = "Server"
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  r4 = rglString::append(&multiplayer_data+0xfdb360, &{((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % 0x2710)})
  END
