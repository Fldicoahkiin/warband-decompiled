// 1734 agent_set_horse_speed_factor  Linux
  chk_Agent(P0)
  if (P1 < 0) END
  agent[P0].horse_speed_factor = (float(P1)*0.01)
  END
