// 1920 start_mission_conversation  macOS
  if (mission.agents.raw[0] <= 0) goto L2
  v1 := 0
L1: (loop)
  if (agent[v1].valid != 0) goto L3
  if ((v1+1) < mission.agents.raw[0]) goto L1 [v1=(v1+1)]
  goto L3
L2:
L3:
  if ({v1 | (v1+1) | 0} >= mission.agents.raw[0]) {mission.0xd8e8 = -1; END}
  v2 := -1
  v3 := {v1 | (v1+1) | 0}
L4: (loop)
  v6 := (P0 == agent[v3].troop_no ? v3 : v2)
  v7 := v3
L5: (loop)
  if ((v7+1) >= mission.agents.raw[0]) goto L6
  if (agent[(v7+1)].valid == 0) goto L5 [v7=(v7+1)]
L6:
  if ((v7+1) < mission.agents.raw[0]) goto L4 [v2=v6, v3=(v7+1)]
  mission.0xd8e8 = v6
  END
