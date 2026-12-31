// 2199 store_conversation_agent  Linux
  if ((troop[conversation_man+0x14].flags & 16) != 0) goto L1
  if (conversation_man+0x1c == -1) goto L1
  OUT conversation_man+0x1c
  END
L1:
  if (mission.agents.raw[0] <= 0) {OUT -1; END}
  if (mission.agents.raw[32].0x0.0x8 != 0) goto L3
  v1 := 0
L2: (loop)
  if ((v1+1) == mission.agents.raw[0]) {OUT -1; END}
  if (agent[(v1+1)].valid == 0) goto L2 [v1=(v1+1)]
  if ((v1+1) < mission.agents.raw[0]) goto L4
  OUT -1
  END
L3:
L4:
  v2 := {(v1+1) | 0}
  v3 := -1
  v5 := mission
L5: (loop)
  r7 = rglStable_vector<Agent>::next((v5+8), &{{(v1+1) | 0}})
  if (mission.agents.raw[0] > stk10840) goto L5 [v2=stk10840, v3=(conversation_man+0x14 == agent[v2].troop_no ? v2 : v3), v5=mission]
  OUT (conversation_man+0x14 == agent[v2].troop_no ? v2 : v3)
  END
