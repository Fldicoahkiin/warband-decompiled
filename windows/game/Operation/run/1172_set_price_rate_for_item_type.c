// 1172 set_price_rate_for_item_type  Windows
  if (num_item_kinds <= 0) END
  v2 := 0
  v4 := P0
  v5 := 0
L1: (loop)
  r6 = f_48b3c0((item_kinds+v2))
  if (r6 != v4) goto L2
  if (hi(r6) != hi(P0)) goto L2
  [item_kinds+v2+0xc20] = (float(P1)*0.009999999776)
L2:
  if ((v5+1) < num_item_kinds) goto L1 [v2=(v2+0xc38), v4={v4 | P0}, v5=(v5+1)]
  END
