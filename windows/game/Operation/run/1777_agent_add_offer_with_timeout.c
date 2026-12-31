// 1777 agent_add_offer_with_timeout  Windows
  chk_Agent(P0)
  chk_Agent(P1)
  r3 = Agent::add_agent_offer(agent[P0], &{P1}, &{(float(P2)*0.001000000047)})
  END
