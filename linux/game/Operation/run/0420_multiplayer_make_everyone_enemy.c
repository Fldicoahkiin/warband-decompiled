// 420 multiplayer_make_everyone_enemy  Linux
  v2 := (mission+0xc66c)
L1: (loop)
  v3 := (v2-32)
  v4 := v2
L2: (loop)
  if (v4.-0x24 != 7) goto L3
  v3.0x0 = 0
  goto L4
L3:
  v3.0x0 = -1
L4:
  if ((v3+4) != v4) goto L2 [v3=(v3+4)]
  if ((v4+64) != (mission+0xc86c)) goto L1 [v2=(v4+64)]
  END
