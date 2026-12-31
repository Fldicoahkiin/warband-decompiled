// 1170 reset_price_rates  macOS
  if (num_item_kinds <= 0) END
  v1 := num_item_kinds
  v2 := (item_kinds+0xd00)
L1: (loop)
  v2.0x0 = 0x3f800000
  if ((v1-1) != 0) goto L1 [v1=(v1-1), v2=(v2+0xd28)]
  END
