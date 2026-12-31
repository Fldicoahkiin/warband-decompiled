// 422 player_get_item_id  Linux
  if (unsigned((game_type-2)) > 1) END
  chk_Player(P1)
  if (unsigned(P2) > 8) END
  OUT [P2*4+P1*0x103c8+&multiplayer_data+0xf4fc]
  END
