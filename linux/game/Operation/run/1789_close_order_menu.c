// 1789 close_order_menu  Linux
  t1 = (((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128)
  if ((((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128) == 0) END
  if (game_screen+0x130 != game_screen+0x138) goto L1
L1:
  if ({game_screen+0x130 | (game_screen+0x148.-0x8+512)}.-0x4 != 10) END
  if (game_screen+0x50.0x2a0 == 0) END
  game_screen+0x50.0x5f8 = -2
  game_screen+0x50.0x5fc = -1
  game_screen+0x50.0x600 = 1
  END
