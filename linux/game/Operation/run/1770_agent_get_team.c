// 1770 agent_get_team  Linux
  chk_Agent(P1)
  OUT (unsigned(agent[P1].team_no) >= 8 ? 7 : agent[P1].team_no)
  END
