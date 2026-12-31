// 1006 main_hero_fallen  Linux
  if (mission.player_agent_no == -1) RET 0
  RET (agent[mission.player_agent_no].status != 1)
