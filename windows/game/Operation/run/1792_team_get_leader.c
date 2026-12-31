// 1792 team_get_leader  Windows
  chk_Group(P1)
  v5 := 0
L1: (loop)
  r6 = f_40f500((mission+P1*20+0xa2ac), v5)
  r7 = Agent_table::is_valid(&mission.0x4, r6.0x0)
  if (r7 != 0) goto L2
  if ((v5+1) < 9) goto L1 [v5=(v5+1)]
  OUT -1
  END
L2:
  r8 = f_40f500((mission+P1*20+0xa2ac), v5)
  OUT r8.0x0
  END
