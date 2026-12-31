// 1767 agent_get_action_dir  Linux
  chk_Agent(P1)
  if (agent[P1].attack_action != 0) goto L1
  if (agent[P1].defend_action == 0) {OUT -1; END}
  r2 = Agent::get_defend_action_info(&agent[P1].action_channels[1].action_no, &stk10854, &{-1}, (P1>>4))
  OUT stk10850
  END
L1:
  r3 = Agent::get_attack_action_info(&agent[P1].action_channels[1].action_no, &stk10854, &{-1}, (P1>>4))
  OUT stk10850
  END
