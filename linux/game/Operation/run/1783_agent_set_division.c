// 1783 agent_set_division  Linux
  chk_Agent(P0)
  r2 = Agent::set_special_class(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{P1})
  END
