// 401 player_is_active  Windows
  if (P0 < 0) RET 0
  if (P0 >= 250) RET 0
  if (player[P0].status != 2) RET 0
  RET (player[P0].ready == 1)
