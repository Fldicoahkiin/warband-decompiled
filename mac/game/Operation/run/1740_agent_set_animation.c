// 1740 agent_set_animation  macOS
  chk_Agent(P0)
  if (P1 == -1) goto L1
  chk_Animation(P1)
  if (unsigned(P2) > 1) END
  r3 = Agent::set_action_channel(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{P2}, &{P1})
  END
L1:
  if (unsigned(P2) > 1) END
  r4 = Agent::set_action_channel(((P0&15)*0x94a0+[mission.agents.raw[32]+((P0>>1)&0x7ffffff8)]), &{P2}, &{-1})
  END
