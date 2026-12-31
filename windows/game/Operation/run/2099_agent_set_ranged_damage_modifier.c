// 2099 agent_set_ranged_damage_modifier  Windows
  chk_Agent(P0)
  if (P1 < 0) END
  agent[P0].modifiers[1] = (float(P1)*0.009999999776)
  END
