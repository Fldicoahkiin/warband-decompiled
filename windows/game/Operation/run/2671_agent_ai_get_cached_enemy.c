// 2671 agent_ai_get_cached_enemy  Windows
  chk_Agent(P1)
  if (P2 < 0) END
  if (P2 >= agent[P1].ai.tracker.num_tracked_agents) END
  r2 = Agent_table::is_valid(&mission.0x4, [agent[P1]+P2*48+0x5a7c])
  if (r2 != 0) {OUT [agent[P1]+P2*48+0x5a7c]; END}
  OUT -1
  END
