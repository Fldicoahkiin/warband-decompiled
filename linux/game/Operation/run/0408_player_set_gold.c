// 408 player_set_gold  Linux
  chk_Player(P0)
  if (P1 < 0) END
  if (player[P0].gold == (P1 > (P2 > 0 ? P2 : 0x3b9aca00) ? (P2 > 0 ? P2 : 0x3b9aca00) : P1)) END
  player[P0].gold = (P1 > (P2 > 0 ? P2 : 0x3b9aca00) ? (P2 > 0 ? P2 : 0x3b9aca00) : P1)
  if (game_type == 1) END
  if (P0 <= 0) END
  r2 = MPL_event::MPL_event(&stk10440)
  r3 = Network_manager::get_change_gold_event(&network_manager, &stk10440, &{P1})
  r4 = Network_player::add_event_to_send((P0*0x103c8+&multiplayer_data+0x158), &stk10440)
  END
