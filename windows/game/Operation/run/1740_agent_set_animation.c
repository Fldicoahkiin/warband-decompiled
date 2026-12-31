// 1740 agent_set_animation  Windows
  chk_Agent(P0)
  if (P1 == -1) goto L1
  chk_Animation(P1)
L1:
  if (P2 < 0) END
  if (P2 >= 2) END
  r3 = Agent::set_action_channel(agent[P0], &{P2}, &{P1})
  END
