// 1726 agent_get_wielded_item  macOS
  chk_Agent(P1)
  if (unsigned(P2) > 1) END
  r2 = Agent::get_weapon_item(((P1&15)*0x94a0+[mission.agents.raw[32]+((P1>>1)&0x7ffffff8)]), P2)
  OUT r2
  END
