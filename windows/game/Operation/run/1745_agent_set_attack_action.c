// 1745 agent_set_attack_action  Windows
  chk_Agent(P0)
  if (P1 < -2) END
  if (P1 >= 4) END
  if (P2 < 0) END
  if (P2 >= 2) END
  agent[P0].attack_action_direction = P1
  agent[P0].attack_action_type = P2
  END
