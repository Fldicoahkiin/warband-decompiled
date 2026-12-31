// 1751 agent_start_running_away  Linux
  chk_Agent(P0)
  if (P1 <= 0) {r5 = Agent::start_running_away(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{0}); END}
  r2 = chk_Register(P1)
  if (r2 == 0) {r4 = Agent::start_running_away(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{0}); END}
  r3 = Agent::start_running_away(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &pos+48[P1])
  END
