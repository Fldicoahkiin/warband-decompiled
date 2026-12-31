// 2180 store_main_party_wounded  macOS
  if (party[game.main_party_no].num_stacks <= 0) {OUT 0; END}
  v2 := 0
  v3 := 0
  v5 := 0
L1: (loop)
  if (([party[game.main_party_no].stacks+v5+8] & 1) != 0) goto L3
  if ((troop[[party[game.main_party_no].stacks+v5+4]].flags & 16) != 0) goto L2
  goto L3
L2:
  t7 = ((troop[[party[game.main_party_no].stacks+v5+4]].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[[party[game.main_party_no].stacks+v5+4]].0x2b2&15))
  t8 = (float((troop[[party[game.main_party_no].stacks+v5+4]].attributes+t7*2+35))-troop[[party[game.main_party_no].stacks+v5+4]].health)
  r9 = ceilf((t8*0.15))
L3:
  if ((v3+1) < party[game.main_party_no].num_stacks) goto L1 [v2={v2 | (v2+[party[game.main_party_no].stacks+v5+16]) | (v2+int(r9))}, v3=(v3+1), v5=(v5+32)]
  OUT {v2 | (v2+[party[game.main_party_no].stacks+v5+16]) | (v2+int(r9))}
  END
