// 489 server_set_name  Windows
  if (game_type == 0) END
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (network_manager+0x20 == 0) END
  r2 = String_manager::get_string(&string_manager, &stk12b0, P0, T0)
  r3 = Basic_game::is_valid_username(&stk12b0)
  if (r3 == 0) goto L1
  multiplayer_data+0xfdb360 = &stk12b0
  END
L1:
  multiplayer_data+0xfdb360 = "Server"
  r4 = f_452460(&{0x2710})
  r5 = rglString::append(&multiplayer_data+0xfdb360, &{r4})
  END
