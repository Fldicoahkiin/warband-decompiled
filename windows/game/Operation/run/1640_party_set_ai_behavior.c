// 1640 party_set_ai_behavior  Windows
  chk_Party(P0)
  if (party[P0].ai_current_behavior == 8) goto L1
  if (party[P0].ai_current_behavior != 7) goto L2
L1:
  party[P0].ai_current_behavior = 0
L2:
  party[P0].ai_default_behavior = P1
  party[P0].behavior_update_time = 0.0
  END
