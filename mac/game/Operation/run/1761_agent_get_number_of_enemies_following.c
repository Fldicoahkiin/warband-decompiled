// 1761 agent_get_number_of_enemies_following  macOS
  chk_Agent(P1)
  if (mission.agents.raw[0] <= 0) goto L2
  v2 := 0
L1: (loop)
  if (agent[v2].valid != 0) goto L2
  if ((v2+1) < mission.agents.raw[0]) goto L1 [v2=(v2+1)]
L2:
  if ({0 | v2 | (v2+1)} >= mission.agents.raw[0]) {OUT 0; END}
  v6 := {0 | v2 | (v2+1)}
L3: (loop)
  if (agent[v6].type == 1) goto L4
  r11 = Agent::is_enemy(([mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]+(P1&15)*0x94a0), ([mission.agents.raw[32]+(v6>>4)*8]+(v6&15)*0x94a0))
  if (r11 == 0) goto L4
  v15 := v6
  v17 := phi_s10a30
L4: (loop)
  if ((v15+1) >= mission.agents.raw[0]) goto L5
  if (agent[(v15+1)].valid == 0) goto L4 [v15=(v15+1)]
L5:
  if ((v15+1) < mission.agents.raw[0]) goto L3 [v6=(v15+1)]
  OUT v17
  END
