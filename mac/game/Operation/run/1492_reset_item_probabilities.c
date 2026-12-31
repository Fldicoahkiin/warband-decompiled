// 1492 reset_item_probabilities  macOS
  if (P0 == 0) goto L1
  goto L2
L1:
L2:
  if (num_item_kinds <= 0) END
  v1 := num_item_kinds
  v2 := (item_kinds+0xd08)
L3: (loop)
  v2.0x0 = {(float(P0)*0.01) | 1.0}
  if ((v1-1) != 0) goto L3 [v1=(v1-1), v2=(v2+0xd28)]
  END
