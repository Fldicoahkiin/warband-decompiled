// 1775 class_is_listening_order  Linux
  chk_Group(P0)
  if (unsigned(P1) > 8) END
  if (game_type != 0) RET ([P1*0x10c0+[mission+P0*32+0xa6f0]] == player[P0].agent_no)
  if (mission.player_agent_no < 0) RET 0
  if (mission.player_agent_no >= mission.agents.raw[4]) RET 0
  if (agent[mission.player_agent_no].valid == 0) RET 0
  t2 = ((unsigned(agent[mission.player_agent_no].team_no) >= 8 ? 7 : agent[mission.player_agent_no].team_no)*32+0xa6e0)
  RET ([P1*0x10c0+[mission+t2+16]] == mission.player_agent_no)
