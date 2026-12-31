// 1656 party_prisoner_stack_get_troop_id  macOS
  chk_Party(P1)
  if (party[P1].num_stacks <= 0) goto L2
  v2 := 0
  v3 := (party[P1].stacks+8)
L1: (loop)
  if ((v3.0x0 & 1) != 0) goto L3
  if ((v2+1) < party[P1].num_stacks) goto L1 [v2=(v2+1), v3=(v3+32)]
  goto L3
L2:
L3:
  if (({v2 | (v2+1) | 0}+P2) < 0) END
  if (party[P1].num_stacks <= ({v2 | (v2+1) | 0}+P2)) END
  OUT [party[P1].stacks+{v2 | (v2+1) | 0}*32+P2*32+4]
  END
