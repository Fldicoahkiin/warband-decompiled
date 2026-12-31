// 2090 agent_set_max_hit_points  Linux
  chk_Agent(P0)
  if (P2 == 1) goto L1
  agent[P0].hit_points_max = ((float(P1)*agent[P0].hit_points_max)/100.0)
  r2 = Agent::set_hit_points(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &agent[P0].hit_points_max)
  END
L1:
  agent[P0].hit_points_max = float(P1)
  r3 = Agent::set_hit_points(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &agent[P0].hit_points_max)
  END
