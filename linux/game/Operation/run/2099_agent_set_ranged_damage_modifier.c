// 2099 agent_set_ranged_damage_modifier  Linux
  chk_Agent(P0)
  if (P1 < 0) END
  agent[P0].modifiers[1] = (float(P1)*0.01)
  END
