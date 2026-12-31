// 461 player_item_slot_is_picked_up  Windows
  chk_Player(P0)
  if (P1 < 0) END
  if (P1 >= 10) END
  if (game_type == 2) {r3 = Network_player::item_slot_is_picked_up((P0*0x10210+&multiplayer_data+0x158), &{P1}); RET r3}
  if (game_type != 3) END
  r2 = Network_player::item_slot_is_picked_up((P0*0x10210+&multiplayer_data+0x158), &{P1})
  RET r2
