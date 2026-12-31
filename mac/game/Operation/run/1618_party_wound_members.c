// 1618 party_wound_members  macOS
  chk_Party(P0)
  if (party[P0].num_stacks <= 0) END
  v2 := 0
  v3 := 0
  v5 := 0
L1: (loop)
  if (P1 != [party[P0].stacks+v5+4]) goto L2
  if (v3 == -1) goto L2
  if (([party[P0].stacks+v5+8]&1) != 0) goto L2
  if (v3 < 0) END
  t7 = ([party[P0].stacks+(v2>>27)] <= (P2+[party[P0].stacks+(v2>>27)+16]) ? [party[P0].stacks+(v2>>27)] : (P2+[party[P0].stacks+(v2>>27)+16]))
  [party[P0].stacks+(v2>>27)+16] = (t7 >= 0 ? t7 : 0)
  END
L2:
  if ((v3+1) < party[P0].num_stacks) goto L1 [v2=(v2+0x100000000), v3=(v3+1), v5=(v5+32)]
  END
