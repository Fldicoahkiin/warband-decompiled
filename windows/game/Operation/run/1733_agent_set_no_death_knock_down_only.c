// 1733 agent_set_no_death_knock_down_only  Windows
  chk_Agent(P0)
  if (P1 == 0) {agent[P0].no_death_knockdown_only = 0; END}
  agent[P0].no_death_knockdown_only = 1
  END
