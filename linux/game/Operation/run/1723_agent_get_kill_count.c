// 1723 agent_get_kill_count  Linux
  chk_Agent(P1)
  if (P2 != 0) {OUT agent[P1].wounded_count; END}
  OUT agent[P1].kill_count
  END
