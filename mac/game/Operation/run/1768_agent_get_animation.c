// 1768 agent_get_animation  macOS
  chk_Agent(P1)
  if (unsigned(P2) > 1) END
  OUT agent[P1].action_channels[0].action_no[P2*48]
  END
