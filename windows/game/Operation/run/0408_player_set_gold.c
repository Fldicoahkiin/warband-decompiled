// 408 player_set_gold  Windows
  chk_Player(P0)
  if (P1 < 0) END
  if (P1 > 0) goto L1
L1:
  if (P2 <= 0) goto L2
L2:
  if (player[P0].gold == min(P1, {0x3b9aca00 | P2})) END
  player[P0].gold = min(P1, {0x3b9aca00 | P2})
  if (game_type == 1) END
  if (P0 <= 0) END
  r2 = MPL_event::MPL_event(&stk7fc8)
  r3 = Network_manager::get_change_gold_event(&stk7fc8, &{P1})
  r4 = Network_player::add_event_to_send((P0*0x10210+&multiplayer_data+0x158), &stk7fc8)
  END
