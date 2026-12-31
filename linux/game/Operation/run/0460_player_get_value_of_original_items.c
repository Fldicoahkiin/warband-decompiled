// 460 player_get_value_of_original_items  Linux
  chk_Player(P1)
  chk_Agent(&player[P1].agent_no)
  if (unsigned((game_type-2)) > 1) END
  r3 = Network_player::get_value_of_original_items((P1*0x103c8+&multiplayer_data+0x158))
  OUT r3
  END
