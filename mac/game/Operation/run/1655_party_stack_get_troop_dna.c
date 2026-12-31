// 1655 party_stack_get_troop_dna  macOS
  chk_Party(P1)
  if (P2 < 0) END
  if (P2 > 31) END
  if (P1 != game.main_party_no) goto L1
  OUT [game+P2*128+0x164e8]
  END
L1:
  if (P1 < 0) {OUT (P1*0x7bb7+0x10000441c); END}
  OUT (P1*0x7bb7+[party[P1].stacks+P2*32+4]*447+0x45db)
  END
