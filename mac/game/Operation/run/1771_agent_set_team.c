// 1771 agent_set_team  macOS
  chk_Agent(P0)
  if (unsigned((P1+1)) > 8) goto L1
  agent[P0].team_no = P1
L1:
  if (game_type != 0) END
  agent[P0].group_no = P1
  r2 = Agent_group::listen_all((mission+(unsigned(P1) < 7 ? P1 : 7)*32+0xa6e8), &{P0}, &{0})
  END
