// 1775 class_is_listening_order  macOS
  chk_Group(P0)
  if (unsigned(P1) > 8) END
  if (game_type == 0) goto L1
  RET ([[mission+P0*32+0xa6f0]+P1*0x10c0] == player[P0].agent_no)
L1:
  if (mission.player_agent_no < 0) RET 0
  if (mission.agents.raw[4] <= mission.player_agent_no) RET 0
  if (agent[mission.player_agent_no].valid == 0) RET 0
  t2 = [mission+(unsigned(agent[mission.player_agent_no].team_no) < 7 ? agent[mission.player_agent_no].team_no : 7)*32+0xa6f0]
  RET ([t2+P1*0x10c0] == mission.player_agent_no)
