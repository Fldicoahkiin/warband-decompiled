// 2360 store_remaining_team_no  Linux
  v1 := 0
  v2 := (mission+0xcc7c)
  v3 := -1
L1: (loop)
  if ((v1+1) != 8) goto L1 [v1=(v1+1), v2=(v2+24), v3=(v2.0x0 > 0 ? v1 : v3)]
  OUT (v2.0x0 > 0 ? v1 : v3)
  END
