// 751 mouse_get_world_projection  macOS
  chk_Register(P0)
  chk_Register(P1)
  if (game_screen+0x128 == 0) END
  t3 = [[game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8]+((game_screen+0x128+game_screen+0x120-1)&1023)*4]
  if (t3 == 6) {r5 = rglScene_widget::translate_mouse(game_screen+0x30.0x158, &pos+48[P0], &pos+48[P1]); END}
  if (t3 != 10) END
  r4 = rglScene_widget::translate_mouse(game_screen+0x50.0x170, &pos+48[P0], &pos+48[P1])
  END
