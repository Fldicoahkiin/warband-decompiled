// 415 multiplayer_get_my_player  Windows
  if (game_type == 0) {OUT -1; END}
  if (multiplayer_data+0xf0 >= 0) {OUT multiplayer_data+0xf0; END}
  OUT -1
  END
