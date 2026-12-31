// 1708 agent_is_defender  Windows
  chk_Agent(P0)
  r2 = Agent_table::is_valid(&mission.0x4, mission.player_agent_no)
  if (r2 == 0) END
  if (mission.main_party_role == 0) {r5 = Agent::is_friend(agent[mission.player_agent_no], agent[P0]); RET r5}
  if (mission.main_party_role == 2 && mission.enemy_side == 1) {r4 = Agent::is_friend(agent[mission.player_agent_no], agent[P0]); RET r4}
  r3 = Agent::is_enemy(agent[mission.player_agent_no], agent[P0])
  RET r3
