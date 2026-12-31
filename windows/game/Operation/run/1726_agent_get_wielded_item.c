// 1726 agent_get_wielded_item  Windows
  chk_Agent(P1)
  if (P2 < 0) END
  if (P2 >= 2) END
  r2 = Agent::get_weapon_item(agent[P1], &stk540, P2)
  OUT stk540
  END
