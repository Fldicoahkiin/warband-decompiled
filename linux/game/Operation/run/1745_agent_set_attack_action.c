// 1745 agent_set_attack_action  Linux
  chk_Agent(P0)
  if (unsigned((P1+2)) > 5) END
  if (unsigned(P2) > 1) END
  agent[P0].attack_action_direction = P1
  agent[P0].attack_action_type = P2
  END
