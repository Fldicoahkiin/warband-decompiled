// 408 player_set_gold  macOS
  chk_Player(P0)
  if (P1 < 0) END
  if (player[P0].gold == (P1 < (P2 > 0 ? P2 : 0x3b9aca00) ? P1 : (P2 > 0 ? P2 : 0x3b9aca00))) END
  player[P0].gold = (P1 < (P2 > 0 ? P2 : 0x3b9aca00) ? P1 : (P2 > 0 ? P2 : 0x3b9aca00))
  if (P0 <= 0) END
  if (game_type == 1) END
  network_manager+0x338 = (network_manager+0x338+1)
  r2 = Network_buffer::append_uint(&{0x2ee000000000}, &{P1}, 0x100b4d9dc, 0x100b4d9e0)
  r3 = MPL_event::append_buffer(&{network_manager+0x338}, &stk10260)
  if (0 == 0) {r5 = Network_player::add_event_to_send((P0*0x103c8+&multiplayer_data+0x158), &stk260); END}
  r4 = Network_player::add_event_to_send((P0*0x103c8+&multiplayer_data+0x158), &stk260)
  END
