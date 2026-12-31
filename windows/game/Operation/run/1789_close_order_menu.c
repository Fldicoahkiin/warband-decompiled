// 1789 close_order_menu  Windows
  if (g_dd9b8c <= 0) END
  r1 = deque::back(0xdd9b70)
  if (r1.0x0 != 10) END
  if (game_screen+0x50.0x1f4 == 0) END
  game_screen+0x50.0x518 = -2
  game_screen+0x50.0x520 = 1
  END
