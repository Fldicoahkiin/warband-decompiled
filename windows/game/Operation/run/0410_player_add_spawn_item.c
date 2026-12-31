// 410 player_add_spawn_item  Windows
  chk_Player(P0)
  if (P1 < 0) END
  if (P1 >= 9) END
  chk_Item_Kind(P2)
  r3 = Network_player::buy_item((P0*0x10210+&multiplayer_data+0x158), &{P1}, &{P2})
  END
