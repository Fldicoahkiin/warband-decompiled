// 1775 class_is_listening_order  Windows
  chk_Group(P0)
  if (P1 < 0) END
  if (P1 >= 9) END
  if (game_type != 0) {r5 = f_40f500((mission+P0*20+0xa2ac), P1); RET (r5.0x0 == player[P0].agent_no)}
  r2 = Agent_table::is_valid(&mission.0x4, mission.player_agent_no)
  if (r2 == 0) RET 0
  r3 = f_4a1c20(agent[mission.player_agent_no])
  r4 = f_40f500((mission+r3*20+0xa2ac), P1)
  RET (r4.0x0 == mission.player_agent_no)
