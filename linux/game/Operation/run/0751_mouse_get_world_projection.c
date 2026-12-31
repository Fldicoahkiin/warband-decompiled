// 751 mouse_get_world_projection  Linux
  chk_Register(P0)
  chk_Register(P1)
  t3 = (((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128)
  if ((((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128) == 0) END
  if (game_screen+0x130 == game_screen+0x138) goto L1
  if (game_screen+0x130.-0x4 != 10) goto L2
  r4 = rglScene_widget::translate_mouse(game_screen+0x50.0x170, &pos+48[P0], &pos+48[P1])
  END
L1:
  if (game_screen+0x148.-0x8.0x1fc != 10) goto L2
  r5 = rglScene_widget::translate_mouse(game_screen+0x50.0x170, &pos+48[P0], &pos+48[P1])
  END
L2:
  if ({game_screen+0x130 | (game_screen+0x148.-0x8+512)}.-0x4 != 6) END
  r6 = rglScene_widget::translate_mouse(game_screen+0x30.0x158, &pos+48[P0], &pos+48[P1])
  END
