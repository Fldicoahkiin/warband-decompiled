// 405 player_set_troop_id  Linux
  chk_Player(P0)
  if (game_type == 0) END
  if (P1 == player[P0].troop_no) END
  if (P1 == -1) {r4 = Server_network::process_troop_change_event(&network_manager+0xf0, &{P0}, &{P1}); END}
  chk_Troop(P1, e_rsi, player[P0].troop_no)
  r3 = Server_network::process_troop_change_event(&network_manager+0xf0, &{P0}, &{P1})
  END
