// 422 player_get_item_id  macOS
  if ((game_type-2) > 1) END
  chk_Player(P1)
  if (unsigned(P2) > 8) END
  OUT [P1*0x103c8+P2*4+&multiplayer_data+0xf4fc]
  END
