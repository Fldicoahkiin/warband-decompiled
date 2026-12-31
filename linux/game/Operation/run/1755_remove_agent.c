// 1755 remove_agent  Linux
  chk_Agent(P0)
  if (agent[P0].status != 1) END
  agent[P0].no_death_knockdown_only = 0
  if (agent[P0].rider_agent_no < 0) {r3 = Agent::become_dead(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{-1}, &{0}, &{0xffffd8f0}, &{0xffffd8f0}, &{0xffffd8f0}); END}
  if (agent[P0].rider_agent_no >= mission.agents.raw[4]) {r3 = Agent::become_dead(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{-1}, &{0}, &{0xffffd8f0}, &{0xffffd8f0}, &{0xffffd8f0}); END}
  if (agent[agent[P0].rider_agent_no].valid == 0) {r3 = Agent::become_dead(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{-1}, &{0}, &{0xffffd8f0}, &{0xffffd8f0}, &{0xffffd8f0}); END}
  r2 = Agent::become_dead(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{-1}, &{0}, &agent[agent[P0].rider_agent_no].approximate_position[0], &agent[agent[P0].rider_agent_no].approximate_position[1], &agent[agent[P0].rider_agent_no].approximate_position[2])
  END
