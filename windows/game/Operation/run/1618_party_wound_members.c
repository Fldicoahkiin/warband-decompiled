// 1618 party_wound_members  Windows
  chk_Party(P0)
  v3 := -1
  v5 := 0
L1: (loop)
  if (v5 >= party[P0].num_stacks) goto L3
  if (P1 != [party[P0].stacks+v5*32+4]) goto L2
  if (([party[P0].stacks+v5*32+8] & 1) != 0) goto L2
L2:
  if ({v3 | v5} == -1) goto L1 [v3={v3 | v5}, v5=(v5+1)]
L3:
  if ({v3 | {v3 | v5}} < 0) END
  if (min(([party[P0].stacks+{v3 | {v3 | v5}}*32+16]+P2), (party[P0].stacks+{v3 | {v3 | v5}}*32)) >= 0) {[party[P0].stacks+{v3 | {v3 | v5}}*32+16] = min(([party[P0].stacks+{v3 | {v3 | v5}}*32+16]+P2), (party[P0].stacks+{v3 | {v3 | v5}}*32)); END}
  [party[P0].stacks+{v3 | {v3 | v5}}*32+16] = 0
  END
