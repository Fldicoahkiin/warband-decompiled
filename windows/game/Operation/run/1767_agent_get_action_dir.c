// 1767 agent_get_action_dir  Windows
  chk_Agent(P1)
  if (agent[P1].attack_action == 0) goto L1
  r2 = Agent::get_attack_action_info(&agent[P1].0x6e4, &stk18, &{-1})
  OUT stkd4
  END
L1:
  if (agent[P1].defend_action == 0) {OUT -1; END}
  r3 = Agent::get_defend_action_info(&agent[P1].0x6e4, &stk18, &{-1})
  OUT stkd4
  END
