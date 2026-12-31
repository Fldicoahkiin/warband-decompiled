// 2671 agent_ai_get_cached_enemy  macOS
  chk_Agent(P1)
  if (P2 < 0) END
  if (P2 >= agent[P1].ai.tracker.num_tracked_agents) END
  if (agent[P1].ai.tracker.tracked[0].agent_no[P2*56] < 0) {OUT -1; END}
  if (mission.agents.raw[4] <= agent[P1].ai.tracker.tracked[0].agent_no[P2*56]) {OUT -1; END}
  if (agent[agent[P1].ai.tracker.tracked[0].agent_no[P2*56]].valid != 0) {OUT agent[P1].ai.tracker.tracked[0].agent_no[P2*56]; END}
  OUT -1
  END
