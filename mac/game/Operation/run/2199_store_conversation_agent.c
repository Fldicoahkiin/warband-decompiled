// 2199 store_conversation_agent  macOS
  if ((troop[conversation_man+0x14].flags & 16) != 0) goto L1
  if (conversation_man+0x1c == -1) goto L1
  OUT conversation_man+0x1c
  END
L1:
  if (mission.agents.raw[0] <= 0) goto L3
  v1 := 0
L2: (loop)
  if (agent[v1].valid != 0) goto L4
  if ((v1+1) < mission.agents.raw[0]) goto L2 [v1=(v1+1)]
  goto L4
L3:
L4:
  if ({v1 | (v1+1) | 0} >= mission.agents.raw[0]) {OUT -1; END}
  v2 := {v1 | (v1+1) | 0}
  v3 := -1
L5: (loop)
  v6 := v2
  v7 := (agent[v2].troop_no == conversation_man+0x14 ? v2 : v3)
L6: (loop)
  if ((v6+1) >= mission.agents.raw[0]) goto L7
  if (agent[(v6+1)].valid == 0) goto L6 [v6=(v6+1)]
L7:
  if ((v6+1) < mission.agents.raw[0]) goto L5 [v2=(v6+1), v3=v7]
  OUT v7
  END
