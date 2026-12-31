// 1734 agent_set_horse_speed_factor  Windows
  chk_Agent(P0)
  if (P1 < 0) END
  agent[P0].horse_speed_factor = (float(P1)*0.009999999776)
  END
