// 1172 set_price_rate_for_item_type  macOS
  if (num_item_kinds <= 0) END
  v1 := num_item_kinds
  v2 := (item_kinds+0xd00)
L1: (loop)
  if (P0 != v2.-0x50) goto L2
  v2.0x0 = (float(P1)*0.01)
L2:
  if ((v1-1) != 0) goto L1 [v1=(v1-1), v2=(v2+0xd28)]
  END
