// 430 player_is_admin  Windows
  if (game_type == 3) END
  chk_Player(P0)
  RET (player[P0].0xf070 > 2)
