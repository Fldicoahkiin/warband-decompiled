// 410 player_add_spawn_item  macOS
  chk_Player(P0)
  if (unsigned(P1) > 8) END
  chk_Item_Kind(P2)
  [P0*0x103c8+P1*4+&multiplayer_data+0xf4fc] = P2
  END
