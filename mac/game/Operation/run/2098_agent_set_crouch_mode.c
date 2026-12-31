// 2098 agent_set_crouch_mode  macOS
  chk_Agent(P0)
  agent[P0].0x138 = (P1 != 0)
  if (agent[P0].0x138 == (P1 != 0)) END
  if (P1 == 0) {r3 = Agent::set_action_channel(([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0), &{0}, &{124}); END}
  r2 = Agent::set_action_channel(([mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]+(P0&15)*0x94a0), &{0}, &{123})
  END
