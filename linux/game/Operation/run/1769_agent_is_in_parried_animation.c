// 1769 agent_is_in_parried_animation  Linux
  chk_Agent(P0)
  r2 = Agent::is_attack_parried_action(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &agent[P0].action_channels[1].action_no)
  if (r2 != 0) END
  r3 = Agent::is_attack_blocked_action(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &agent[P0].action_channels[1].action_no)
  RET (r3 != 0)
