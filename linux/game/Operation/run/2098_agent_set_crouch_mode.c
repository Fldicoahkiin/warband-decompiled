// 2098 agent_set_crouch_mode  Linux
  chk_Agent(P0)
  agent[P0].0x138 = (P1 != 0)
  if (agent[P0].0x138 == (P1 != 0)) END
  if (P1 == 0) {r3 = Agent::set_action_channel(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{0}, &{124}); END}
  r2 = Agent::set_action_channel(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{0}, &{123})
  END
