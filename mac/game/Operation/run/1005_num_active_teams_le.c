// 1005 num_active_teams_le  macOS
  t1 = punpckldq(pshufd(mission.team_statuses[2].agent_statuses[1], 0x50),pshufd(mission.team_statuses[2].agent_statuses[5], 0xfa))
  t2 = pcmpgtd(punpckldq(mission.team_statuses[0].agent_statuses[1],pshufd(mission.team_statuses[0].agent_statuses[5], 0x4e)),0)
  v3 := phaddd(psubd(pshufd(psrld(t2,31), 0x4e),t2),psubd(pshufd(psrld(t2,31), 0x4e),t2))
  v4 := 0
L1: (loop)
  if ((v4+24) != 96) goto L1 [v3=(v3+([mission+v4+0xccdc] > 0)), v4=(v4+24)]
  RET (P0 >= (v3+([mission+v4+0xccdc] > 0)))
