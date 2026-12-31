// 2671 agent_ai_get_cached_enemy  Linux
  chk_Agent(P1)
  if (P2 < 0) END
  if (P2 >= agent[P1].ai.tracker.num_tracked_agents) END
  if (agent[P1].ai.tracker.tracked[0].agent_no[P2*56] < 0) {OUT (agent[P1].ai.tracker.tracked[0].agent_no[P2*56]|-1); END}
  if (agent[P1].ai.tracker.tracked[0].agent_no[P2*56] >= mission.agents.raw[4]) {OUT (agent[P1].ai.tracker.tracked[0].agent_no[P2*56]|-1); END}
  t2 = ((agent[P1].ai.tracker.tracked[0].agent_no[P2*56]&15)*0x94c0+[mission.agents.raw[32]+(agent[P1].ai.tracker.tracked[0].agent_no[P2*56]>>4)*8])
  OUT (t2.0x8 == 0 ? -1 : agent[P1].ai.tracker.tracked[0].agent_no[P2*56])
  END
