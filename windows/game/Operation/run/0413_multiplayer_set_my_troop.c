// 413 multiplayer_set_my_troop  Windows
  if (game_type == 0) END
  if (multiplayer_data+0xf0 < 0) END
  if (P0 == player[multiplayer_data+0xf0].troop_no) END
  if (P0 == -1) {player[multiplayer_data+0xf0].troop_no = P0; END}
  if (P0 >= game.num_troops) END
  player[multiplayer_data+0xf0].troop_no = P0
  END
