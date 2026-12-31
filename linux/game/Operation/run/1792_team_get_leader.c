// 1792 team_get_leader  Linux
  chk_Group(P1)
  v3 := [mission+P1*32+0xa6f0]
L1: (loop)
  if (v3.0x0 < 0) goto L2
  if (mission.agents.raw[4] <= v3.0x0) goto L2
  if (agent[v3.0x0].valid == 0) goto L2
  OUT v3.0x0
  END
L2:
  if (([mission+P1*32+0xa6f0]+0x96c0) != (v3+0x10c0)) goto L1 [v3=(v3+0x10c0)]
  OUT -1
  END
