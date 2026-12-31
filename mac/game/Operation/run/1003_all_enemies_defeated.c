// 1003 all_enemies_defeated  macOS
  if (mission.player_agent_no < 0) RET 0
  v1 := -1
  v2 := (mission+0xcc7c)
L1: (loop)
  if ([mission+agent[mission.player_agent_no].team_no*64+v1*4+0xc650] != -1) goto L2
  if (v2.0x0 > 0) RET 0
L2:
  if (unsigned((v1+1)) < 7) goto L1 [v1=(v1+1), v2=(v2+24)]
  RET (((float(rgl_cur_msec+0x10)/100000.0)-mission.last_status_change_time) >= float(P0))
