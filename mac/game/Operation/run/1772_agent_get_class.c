// 1772 agent_get_class  macOS
  chk_Agent(P1)
  if (agent[P1].troop_no < 0) {OUT 0; END}
  if (agent[P1].horse_agent_no < 0) {OUT ((troop[agent[P1].troop_no].flags>>26)&1); END}
  OUT 2
  END
