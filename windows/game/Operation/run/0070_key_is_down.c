// 70 key_is_down  Windows
  if (P0 < 0) END
  if (P0 >= 256) END
  if (game == 0) RET ([P0*4+0x8e2494] != 0)
  if (game.0x19388 == 0) RET ([P0*4+0x8e2494] != 0)
  RET 0
