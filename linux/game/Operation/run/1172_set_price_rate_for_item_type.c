// 1172 set_price_rate_for_item_type  Linux
  if (num_item_kinds <= 0) END
  v1 := (item_kinds+0xcb0)
L1: (loop)
  if (P0 != v1.0x0) goto L2
  v1.0x50 = (float(P1)*0.01)
L2:
  if ((v1+0xd28) != (item_kinds+num_item_kinds*0xd28+0xcb0)) goto L1 [v1=(v1+0xd28)]
  END
