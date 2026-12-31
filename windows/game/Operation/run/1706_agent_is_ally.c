// 1706 agent_is_ally  Windows
  chk_Agent(P0)
  r2 = Agent_table::is_valid(&mission.0x4, mission.player_agent_no)
  if (r2 == 0) END
  r3 = Agent::is_friend(agent[mission.player_agent_no], agent[P0])
  RET r3
