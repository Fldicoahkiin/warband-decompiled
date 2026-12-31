// 750 position_get_screen_projection  Windows
  chk_Register(P0)
  chk_Register(P1)
  if (g_dd9b8c <= 0) END
  r3 = deque::back(0xdd9b70)
  if (r3.0x0 != 10) END
  r4 = rglScene_widget::get_screen_pos_from_world_pos(game_screen+0x50.0x150, &stk5f8, &pos+48[P1])
  pos[P0]+48 = r4.0x0
  [P0*64+0xdd15a4] = r4.0x4
  [P0*64+0xdd15a8] = 0.0
  END
