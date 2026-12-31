// 460 player_get_value_of_original_items  Windows
  chk_Player(P1)
  chk_Agent(&player[P1].agent_no)
  if (game_type == 2) goto L1
  if (game_type != 3) END
  r3 = Network_player::get_value_of_original_items((P1*0x10210+&multiplayer_data+0x158))
  OUT r3
  END
L1:
  r4 = Network_player::get_value_of_original_items((P1*0x10210+&multiplayer_data+0x158))
  OUT r4
  END
