// 403 player_set_team_no  Windows
  chk_Player(P0)
  if (game_type == 0) END
  if (P1 == player[P0].team_no) END
  if (P1 < 0) END
  if (P1 >= 4) END
  r2 = Server_network::process_team_change_event(&network_manager+0xf0, &{P0}, &{P1})
  END
