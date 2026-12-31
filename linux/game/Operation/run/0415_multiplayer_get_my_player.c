// 415 multiplayer_get_my_player  Linux
  if (game_type == 0) {OUT -1; END}
  if (multiplayer_data+0xf0 < 0) {OUT -1; END}
  OUT multiplayer_data+0xf0
  END
