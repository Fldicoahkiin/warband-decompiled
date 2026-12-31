// 750 position_get_screen_projection  macOS
  chk_Register(P0)
  chk_Register(P1)
  if (game_screen+0x128 == 0) END
  if ([[game_screen+0x108+((game_screen+0x128+game_screen+0x120-1)>>10)*8]+((game_screen+0x128+game_screen+0x120-1)&1023)*4] != 10) END
  r3 = rglScene_widget::get_screen_pos_from_world_pos(game_screen+0x50.0x170, &pos+48[P1])
  pos[P0]+48 = r3
  pos[P0]+56 = 0
  END
