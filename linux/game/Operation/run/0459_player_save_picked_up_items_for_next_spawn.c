// 459 player_save_picked_up_items_for_next_spawn  Linux
  chk_Player(P0)
  if (unsigned((game_type-2)) > 1) END
  r2 = Network_player::save_picked_up_items_for_next_spawn((P0*0x103c8+&multiplayer_data+0x158))
  END
