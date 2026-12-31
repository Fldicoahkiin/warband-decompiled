// 751 mouse_get_world_projection  Windows
  chk_Register(P0)
  chk_Register(P1)
  if (g_dd9b8c <= 0) END
  r3 = deque::back(0xdd9b70)
  if (r3.0x0 != 10) goto L1
  r4 = rglScene_widget::translate_mouse(game_screen+0x50.0x150, &pos+48[P0], &pos+48[P1])
  END
L1:
  r5 = deque::back(0xdd9b70)
  if (r5.0x0 != 6) END
  r6 = rglScene_widget::translate_mouse(game_screen+0x30.0x140, &pos+48[P0], &pos+48[P1])
  END
