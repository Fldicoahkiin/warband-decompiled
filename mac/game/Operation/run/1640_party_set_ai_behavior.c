// 1640 party_set_ai_behavior  macOS
  chk_Party(P0)
  if (party[P0].ai_current_behavior == 8) goto L1
  if (party[P0].ai_current_behavior == 7) goto L1
  party[P0].ai_default_behavior = P1
  party[P0].behavior_update_time = 0
  END
L1:
  party[P0].ai_current_behavior = 0
  party[P0].ai_default_behavior = P1
  party[P0].behavior_update_time = 0
  END
