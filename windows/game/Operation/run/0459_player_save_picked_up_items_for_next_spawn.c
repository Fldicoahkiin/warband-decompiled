// 459 player_save_picked_up_items_for_next_spawn  Windows
  chk_Player(P0)
  if (game_type == 2) {r3 = Network_player::save_picked_up_items_for_next_spawn((P0*0x10210+&multiplayer_data+0x158)); END}
  if (game_type != 3) END
  r2 = Network_player::save_picked_up_items_for_next_spawn((P0*0x10210+&multiplayer_data+0x158))
  END
