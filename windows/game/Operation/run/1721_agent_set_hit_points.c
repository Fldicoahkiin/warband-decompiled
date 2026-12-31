// 1721 agent_set_hit_points  Windows
  chk_Agent(P0)
  if (P2 != 1) {r3 = Agent::set_hit_points(agent[P0], &{float(clamp(int(((agent[P0].hit_points_max*float(P1))/100.0)), 0, (int((agent[P0].hit_points_max+1.0))-1)))}); END}
  r2 = Agent::set_hit_points(agent[P0], &{float(clamp(P1, 0, (int((agent[P0].hit_points_max+1.0))-1)))})
  END
