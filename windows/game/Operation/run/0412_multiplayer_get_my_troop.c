// 412 multiplayer_get_my_troop  Windows
  if (game_type == 0) END
  if (multiplayer_data+0xf0 < 0) END
  OUT player[multiplayer_data+0xf0].troop_no
  END
