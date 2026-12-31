// 1723 agent_get_kill_count  Windows
  chk_Agent(P1)
  if (P2 != 0) {OUT agent[P1].wounded_count; END}
  OUT agent[P1].kill_count
  END
