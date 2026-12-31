// 1769 agent_is_in_parried_animation  macOS
  chk_Agent(P0)
  r2 = Agent::is_attack_parried_action(agent[P0].action_channels[1].action_no)
  if (r2 != 0) END
  if (agent[P0].action_channels[1].action_no > 287) goto L2
  if (unsigned((agent[P0].action_channels[1].action_no-223)) > 60) goto L1
  if (0x1084210840108421 bit (agent[P0].action_channels[1].action_no-223) set) END
L1:
  if (agent[P0].action_channels[1].action_no == 128) END
  RET 0
L2:
  if (unsigned((agent[P0].action_channels[1].action_no-288)) > 20) goto L3
  if (0x108421 bit (agent[P0].action_channels[1].action_no-288) set) END
L3:
  if (unsigned((agent[P0].action_channels[1].action_no+-477)) > 16) RET 0
  RET (0x10821 bit (agent[P0].action_channels[1].action_no+-477) set)
