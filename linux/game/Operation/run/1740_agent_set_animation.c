// 1740 agent_set_animation  Linux
  chk_Agent(P0)
  if (P1 == -1) goto L1
  r2 = chk_Animation(P1)
  if (r2 != 0) goto L1
  END
L1:
  if (unsigned(P2) > 1) END
  r3 = Agent::set_action_channel(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{P2}, &{P1})
  END
