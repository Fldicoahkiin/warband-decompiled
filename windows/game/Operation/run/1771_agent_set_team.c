// 1771 agent_set_team  Windows
  chk_Agent(P0)
  r2 = f_4fdef0(agent[P0], &{P1})
  if (game_type != 0) END
  r3 = f_4a49e0(agent[P0], &{P1})
  r4 = f_490f40(agent[P0])
  r5 = Agent_group::listen_all((mission+r4*20+0xa2a8), &{P0}, &{0})
  END
