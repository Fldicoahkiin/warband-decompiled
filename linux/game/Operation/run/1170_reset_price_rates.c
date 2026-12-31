// 1170 reset_price_rates  Linux
  if (num_item_kinds <= 0) END
  v1 := (item_kinds+0xd00)
L1: (loop)
  v1.0x0 = 0x3f800000
  if ((item_kinds+num_item_kinds*0xd28+0xd00) != (v1+0xd28)) goto L1 [v1=(v1+0xd28)]
  END
