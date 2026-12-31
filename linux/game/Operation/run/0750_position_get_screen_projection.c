// 750 position_get_screen_projection  Linux
  chk_Register(P0)
  chk_Register(P1)
  t3 = (((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128)
  if ((((game_screen+0x148-game_screen+0x128)>>3)*128+((game_screen+0x130-game_screen+0x138)>>2)+((game_screen+0x120-game_screen+0x110)>>2)-128) == 0) END
  if (game_screen+0x130 != game_screen+0x138) goto L1
L1:
  if ({game_screen+0x130 | (game_screen+0x148.-0x8+512)}.-0x4 != 10) END
  r4 = rglScene_widget::get_screen_pos_from_world_pos(game_screen+0x50.0x170, &pos+48[P1])
  pos[P0]+48 = r4
  pos[P0]+56 = 0
  END
