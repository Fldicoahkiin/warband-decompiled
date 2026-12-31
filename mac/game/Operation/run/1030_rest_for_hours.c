// 1030 rest_for_hours  macOS
  game.rest_period = float(P0)
  game.rest_time_speed = P1
  game.rest_is_interactive = 0
  if (P0 <= 0) END
  game.rest_remain_attackable = (P2 == 0)
  party[game.main_party_no].ai_current_behavior = ((P2 == 0)*8)
  END
