// 1755 remove_agent  Windows
  chk_Agent(P0)
  if (agent[P0].status != 1) END
  agent[P0].no_death_knockdown_only = 0
  r2 = Agent_table::is_valid(&mission.0x4, agent[P0].rider_agent_no)
  if (r2 == 0) goto L1
  r3 = rglVec3::set(&stk860, &{0.0}, &{0.0}, &{0.0})
  r4 = Agent::become_dead(&{-1}, &{0}, &agent[agent[P0].rider_agent_no].0x64, &agent[agent[P0].rider_agent_no].0x68, &agent[agent[P0].rider_agent_no].0x6c, -1, r3, -1)
  END
L1:
  r5 = rglVec3::set(&stka00, &{0.0}, &{0.0}, &{0.0})
  r6 = Agent::become_dead(&{-1}, &{0}, &{-0x2710}, &{-0x2710}, &{-0x2710}, -1, r5, -1)
  END
