// 1031 rest_for_hours_interactive  Linux
  game.rest_time_speed = P1
  game.rest_is_interactive = 1
  game.rest_period = float(P0)
  if (P0 <= 0) END
  if (P2 == 0) goto L1
  game.rest_remain_attackable = 0
  party[game.main_party_no].ai_current_behavior = 0
  END
L1:
  game.rest_remain_attackable = 1
  party[game.main_party_no].ai_current_behavior = 8
  END
