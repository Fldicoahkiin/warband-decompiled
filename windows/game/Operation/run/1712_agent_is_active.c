// 1712 agent_is_active  Windows
  r1 = Agent_table::is_valid(&mission.0x4, P0)
  RET (r1 != 0)
