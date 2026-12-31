// 2090 agent_set_max_hit_points  Windows
  chk_Agent(P0)
  if (P2 != 1) goto L1
  agent[P0].hit_points_max = float(P1)
  r2 = Agent::set_hit_points(agent[P0], &agent[P0].hit_points_max)
  END
L1:
  agent[P0].hit_points_max = ((agent[P0].hit_points_max*float(P1))/100.0)
  r3 = Agent::set_hit_points(agent[P0], &agent[P0].hit_points_max)
  END
