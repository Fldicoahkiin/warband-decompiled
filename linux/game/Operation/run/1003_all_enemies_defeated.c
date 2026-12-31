// 1003 all_enemies_defeated  Linux
  if (mission.player_agent_no < 0) goto L3
  v2 := (mission+agent[mission.player_agent_no].team_no*64+0xc64c)
  v3 := (mission+0xcc7c)
L1: (loop)
  if (v2.0x0 != -1) goto L2
  if (v3.0x0 <= 0) goto L2
  goto L3
L2:
  if ((v3+24) != (mission+0xcd3c)) goto L1 [v2=(v2+4), v3=(v3+24)]
  if (((float(rgl_cur_msec+0x10)/100000.0)-mission.last_status_change_time) < float(P0)) goto L3
  END
L3:
  RET 0
