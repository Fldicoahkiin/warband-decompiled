// 1720 store_agent_hit_points  Linux
  chk_Agent(P1)
  if (P2 == 1) {OUT int(agent[P1].hit_points_float); END}
  OUT int(((100.0*agent[P1].hit_points_float)/agent[P1].hit_points_max))
  END
