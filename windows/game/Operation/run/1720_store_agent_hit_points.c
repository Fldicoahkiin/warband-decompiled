// 1720 store_agent_hit_points  Windows
  chk_Agent(P1)
  if (P2 != 1) {OUT int(((agent[P1].hit_points_float*100.0)/agent[P1].hit_points_max)); END}
  OUT int(agent[P1].hit_points_float)
  END
