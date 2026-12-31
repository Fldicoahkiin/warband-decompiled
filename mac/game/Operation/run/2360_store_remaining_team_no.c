// 2360 store_remaining_team_no  macOS
  v1 := (mission+0xcc7c)
  v2 := -1
  v3 := 0
L1: (loop)
  if ((v3+1) != 8) goto L1 [v1=(v1+24), v2=(v1.0x0 > 0 ? v3 : v2), v3=(v3+1)]
  OUT (v1.0x0 > 0 ? v3 : v2)
  END
