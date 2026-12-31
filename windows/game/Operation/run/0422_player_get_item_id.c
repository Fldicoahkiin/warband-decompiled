// 422 player_get_item_id  Windows
  if (game_type == 2) goto L1
  if (game_type != 3) END
L1:
  chk_Player(P1)
  if (P2 < 0) END
  if (P2 >= 9) END
  OUT [P1*0x10210+P2*4+0xde9024]
  END
