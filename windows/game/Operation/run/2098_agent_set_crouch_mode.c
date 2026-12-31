// 2098 agent_set_crouch_mode  Windows
  chk_Agent(P0)
  if (P1 == 0) goto L1
  goto L2
L1:
L2:
  agent[P0].0x12c = {1 | 0}
  if (agent[P0].0x12c == agent[P0].0x12c) END
  if (agent[P0].0x12c == 0) {r3 = Agent::set_action_channel(agent[P0], &{0}, &{124}); END}
  r2 = Agent::set_action_channel(agent[P0], &{0}, &{123})
  END
