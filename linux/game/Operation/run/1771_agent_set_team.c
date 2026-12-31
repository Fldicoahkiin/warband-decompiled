// 1771 agent_set_team  Linux
  chk_Agent(P0)
  if (unsigned((P1+1)) > 8) goto L1
  agent[P0].team_no = P1
L1:
  if (game_type != 0) END
  agent[P0].group_no = P1
  if (game_type != 0) {r3 = Agent_group::listen_all((mission+(unsigned(P1) >= 251 ? 250 : P1)*32+0xa6e8), &{P0}, &{0}); END}
  r2 = Agent_group::listen_all((mission+(unsigned(P1) >= 8 ? 7 : P1)*32+0xa6e8), &{P0}, &{0})
  END
