// 420 multiplayer_make_everyone_enemy  macOS
  v1 := (mission+0xc64c)
  v2 := 0
L1: (loop)
  v3 := v1
  v4 := 0
  v5 := v2
  v6 := (mission+v2*64+0xc648)
L2: (loop)
  if (v6.0x0 != 7) goto L3
L3:
  [v3+v4*4] = {-1 | 0}
  if ((v4+1) != 8) goto L2 [v4=(v4+1)]
  if ((v5+1) != 8) goto L1 [v1=(v3+64), v2=(v5+1)]
  END
