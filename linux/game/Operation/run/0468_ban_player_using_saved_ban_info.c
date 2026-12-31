// 468 ban_player_using_saved_ban_info  Linux
  if (multiplayer_data+0xfdb758 == 0) END
  if (unsigned((game_type-2)) > 1) END
  multiplayer_data+0xfdb758 = 0
  r1 = Server_network::add_player_to_ban_list(&network_manager+0xf0, &{multiplayer_data+0xfdb6b8}, &multiplayer_data+0xfdb6b4, &multiplayer_data+0xfdb6c0, &{1}, &{-1})
  if (unsigned(multiplayer_data+0xfdb6b0) > 249) END
  if (player[multiplayer_data+0xfdb6b0].status != 2) END
  r2 = Multiplayer_data::kick_player_later_with_notification(&multiplayer_data, &multiplayer_data+0xfdb6b0)
  END
