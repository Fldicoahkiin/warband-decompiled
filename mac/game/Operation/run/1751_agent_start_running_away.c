// 1751 agent_start_running_away  macOS
  chk_Agent(P0)
  if (P1 <= 0) goto L1
  r2 = chk_Register(P1)
  goto L2
L1:
L2:
  if ({r2 | 0} == 0) {r4 = Agent::start_running_away(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{0}); END}
  r3 = Agent::start_running_away(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &pos+48[P1])
  END
