// 1755 remove_agent  macOS
  chk_Agent(P0)
  if (agent[P0].status != 1) END
  agent[P0].no_death_knockdown_only = 0
  if (agent[P0].rider_agent_no < 0) goto L1
  if (mission.agents.raw[4] <= agent[P0].rider_agent_no) goto L1
  if (agent[agent[P0].rider_agent_no].valid == 0) goto L1
  rsp.0x10 = -1
  rsp.0x8 = (rbp-0x10260)
  rsp.0x0 = -1
  r2 = Agent::become_dead(([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0), &{-1}, &{0}, &agent[agent[P0].rider_agent_no].approximate_position[0], &agent[agent[P0].rider_agent_no].approximate_position[1], &agent[agent[P0].rider_agent_no].approximate_position[2])
  END
L1:
  rsp.0x10 = -1
  rsp.0x8 = (rbp-0x10260)
  rsp.0x0 = -1
  r3 = Agent::become_dead(([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0), &{-1}, &{0}, &{0xffffd8f0}, &{0xffffd8f0}, &{0xffffd8f0})
  END
