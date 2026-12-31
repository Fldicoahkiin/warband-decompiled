// 1726 agent_get_wielded_item  Linux
  chk_Agent(P1)
  if (unsigned(P2) > 1) END
  r2 = Agent::get_weapon_item(((P1&15)*0x94c0+[mission.agents.raw[32]+(P1>>4)*8]), P2)
  OUT r2
  END
