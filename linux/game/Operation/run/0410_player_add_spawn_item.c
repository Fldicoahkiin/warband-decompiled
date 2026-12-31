// 410 player_add_spawn_item  Linux
  chk_Player(P0)
  if (unsigned(P1) > 8) END
  chk_Item_Kind(P2)
  r3 = Network_player::buy_item((P0*0x103c8+&multiplayer_data+0x158), &{P1}, &{P2})
  END
