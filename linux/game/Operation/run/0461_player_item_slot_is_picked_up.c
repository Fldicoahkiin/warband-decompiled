// 461 player_item_slot_is_picked_up  Linux
  chk_Player(P0)
  if (unsigned(P1) > 9) END
  if (unsigned((game_type-2)) > 1) END
  r2 = Network_player::item_slot_is_picked_up((P0*0x103c8+&multiplayer_data+0x158), &{P1})
  RET r2
