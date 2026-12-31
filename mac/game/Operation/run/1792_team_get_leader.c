// 1792 team_get_leader  macOS
  chk_Group(P1)
  v2 := [mission+P1*32+0xa6f0]
  v3 := -1
L1: (loop)
  if (v2.0x0 < 0) goto L2
  if (mission.agents.raw[4] <= v2.0x0) goto L2
  if (agent[v2.0x0].valid == 0) goto L2
  OUT v2.0x0
  END
L2:
  if (unsigned((v3+1)) < 8) goto L1 [v2=(v2+0x10c0), v3=(v3+1)]
  OUT -1
  END
