// 1772 agent_get_class  Linux
  chk_Agent(P1)
  r2 = Agent::get_default_class(((P1&15)*0x94c0+[mission.agents.raw[32]+(P1>>4)*8]))
  OUT r2
  END
