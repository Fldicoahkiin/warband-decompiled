// 1721 agent_set_hit_points  Linux
  chk_Agent(P0)
  if (P2 == 1) goto L1
  if (int(((float(P1)*agent[P0].hit_points_max)/100.0)) < 0) {r4 = Agent::set_hit_points(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{float(stk108b8)}); END}
  t2 = (int((1.0+agent[P0].hit_points_max)) <= int(((float(P1)*agent[P0].hit_points_max)/100.0)) ? (int((1.0+agent[P0].hit_points_max))-1) : int(((float(P1)*agent[P0].hit_points_max)/100.0)))
  r3 = Agent::set_hit_points(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{float(t2)})
  END
L1:
  if (P1 < 0) {r6 = Agent::set_hit_points(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{float(stk108b8)}); END}
  r5 = Agent::set_hit_points(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{float((P1 < int((1.0+agent[P0].hit_points_max)) ? P1 : (int((1.0+agent[P0].hit_points_max))-1)))})
  END
