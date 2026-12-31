// 1005 num_active_teams_le  Linux
  v2 := (mission+0xcc7c)
  v3 := 0
L1: (loop)
  if ((mission+0xcd3c) != (v2+24)) goto L1 [v2=(v2+24), v3=(v3+(v2.0x0 > 0))]
  RET (P0 >= (v3+(v2.0x0 > 0)))
