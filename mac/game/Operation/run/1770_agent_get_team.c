// 1770 agent_get_team  macOS
  chk_Agent(P1)
  OUT (unsigned(agent[P1].team_no) < 7 ? agent[P1].team_no : 7)
  END
