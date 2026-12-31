// 1803 agent_add_relation_with_agent  Linux
  chk_Agent(P0)
  chk_Agent(P1)
  if (unsigned((P2+1)) > 2) END
  if (((agent[P0].relation_agent_nos.e-agent[P0].relation_agent_nos.b)>>2) == 0) goto L3
  v4 := 0
  v5 := 0
L1: (loop)
  if (P1 != [agent[P0].relation_agent_nos.b+v5]) goto L2
  [agent[P0].relation_values.b+v5] = P2
L2:
  if ((v5+4) != (agent[P0].relation_agent_nos.e-agent[P0].relation_agent_nos.b)) goto L1 [v4={v4 | 1}, v5=(v5+4)]
  if ({v4 | 1} == 0) goto L3
  agent[P0].has_relations = 1
  END
L3:
  if (agent[P0].relation_agent_nos.c == agent[P0].relation_agent_nos.e) goto L5
  if (agent[P0].relation_agent_nos.e == 0) goto L4
  agent[P0].relation_agent_nos.e.0x0 = P1
L4:
  agent[P0].relation_agent_nos.e = (agent[P0].relation_agent_nos.e+4)
  goto L6
L5:
  r6 = __ZNSt6vectorIiSaIiEE19_M_emplace_back_auxIIiEEEvDpOT_(&agent[P0].relation_agent_nos.b, &{P1}, &agent[P0].relation_agent_nos.b)
L6:
  if (agent[P0].relation_values.e == agent[P0].relation_values.c) goto L8
  if (agent[P0].relation_values.e == 0) goto L7
  agent[P0].relation_values.e.0x0 = P2
  agent[P0].relation_values.e = (agent[P0].relation_values.e+4)
  agent[P0].has_relations = 1
  END
L7:
  agent[P0].relation_values.e = (agent[P0].relation_values.e+4)
  agent[P0].has_relations = 1
  END
L8:
  r7 = __ZNSt6vectorIiSaIiEE19_M_emplace_back_auxIIiEEEvDpOT_(&agent[P0].relation_values.b, &{P2}, &agent[P0].relation_values.b)
  agent[P0].has_relations = 1
  END
