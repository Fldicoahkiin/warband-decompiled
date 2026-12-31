// 1789 close_order_menu  macOS
  if (game_screen+0x128 == 0) END
  if ([[game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8]+((game_screen+0x128+game_screen+0x120-1)&1023)*4] != 10) END
  if (game_screen+0x50.0x2a0 == 0) END
  game_screen+0x50.0x5f8 = -2
  game_screen+0x50.0x600 = 1
  END
