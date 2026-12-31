// 2091 agent_set_damage_modifier  Windows
  chk_Agent(P0)
  if (P1 < 0) END
  agent[P0].modifiers[0] = (float(P1)*0.009999999776)
  END
