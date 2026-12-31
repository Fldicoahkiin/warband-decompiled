// 1783 agent_set_division  macOS
  chk_Agent(P0)
  r2 = Agent::set_special_class(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{P1})
  END
