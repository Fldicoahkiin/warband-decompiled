// 401 player_is_active  Linux
  if (unsigned(P0) > 249) RET 0
  if (player[P0].status != 2) RET 0
  RET (player[P0].ready == 1)
