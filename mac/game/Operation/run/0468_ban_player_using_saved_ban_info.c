// 468 ban_player_using_saved_ban_info  macOS
  if (multiplayer_data+0xfdb748 == 0) END
  if ((game_type-2) > 1) END
  multiplayer_data+0xfdb748 = 0
  r1 = Server_network::add_player_to_ban_list(&{multiplayer_data+0xfdb6a8}, &multiplayer_data+0xfdb6a4)
  if (unsigned(multiplayer_data+0xfdb6a0) > 249) END
  if (player[multiplayer_data+0xfdb6a0].status != 2) END
  r2 = Multiplayer_data::kick_player_later_with_notification(&multiplayer_data+0xfdb6a0)
  END
