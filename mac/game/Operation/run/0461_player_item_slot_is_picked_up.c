// 461 player_item_slot_is_picked_up  macOS
  chk_Player(P0)
  if (unsigned(P1) > 9) END
  if ((game_type-2) > 1) END
  RET ([P0*0x103c8+P1*4+&multiplayer_data+0xf520] > 0)
