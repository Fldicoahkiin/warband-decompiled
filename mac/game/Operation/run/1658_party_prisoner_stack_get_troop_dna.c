// 1658 party_prisoner_stack_get_troop_dna  macOS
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
  if (({v2 | (v2+1) | 0}+P2) > 31) goto L4
  if (P1 != game.main_party_no) goto L4
  OUT [game+{v2 | (v2+1) | 0}*128+P2*128+0x164e8]
  END
L4:
  if (P1 < 0) {OUT (P1*0x7bb7+0x10000441c); END}
  OUT (P1*0x7bb7+[party[P1].stacks+{v2 | (v2+1) | 0}*32+P2*32+4]*447+0x45db)
  END
