// 1773 agent_get_division  macOS
  chk_Agent(P1)
  if (agent[P1].division_no >= 0) {OUT agent[P1].division_no; END}
  if (agent[P1].troop_no < 0) {OUT 0; END}
  OUT troop[agent[P1].troop_no].class_no
  END
