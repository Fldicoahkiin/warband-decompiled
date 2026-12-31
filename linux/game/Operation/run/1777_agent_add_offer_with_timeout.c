// 1777 agent_add_offer_with_timeout  Linux
  chk_Agent(P0)
  chk_Agent(P1)
  r3 = Agent::add_agent_offer(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{P1}, &{(float(P2)*0.001)})
  END
