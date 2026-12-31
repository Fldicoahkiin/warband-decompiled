// 1031 rest_for_hours_interactive  macOS
  game.rest_period = float(P0)
  game.rest_time_speed = P1
  game.rest_is_interactive = 1
  if (P0 <= 0) END
  game.rest_remain_attackable = (P2 == 0)
  party[game.main_party_no].ai_current_behavior = ((P2 == 0)*8)
  END
