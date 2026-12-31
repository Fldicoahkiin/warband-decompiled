// 2180 store_main_party_wounded  Linux
  v1 := 0
  v3 := 0
L1: (loop)
  if (party[game.main_party_no].num_stacks <= v1) {OUT v3; END}
  if (([party[game.main_party_no].stacks+v1*32+8] & 1) != 0) goto L3
  if ((troop[[party[game.main_party_no].stacks+v1*32+4]].flags & 16) == 0) goto L2
  t4 = ((troop[[party[game.main_party_no].stacks+v1*32+4]].0x2b2&15) > skills+0x454c ? skills+0x454c : (troop[[party[game.main_party_no].stacks+v1*32+4]].0x2b2&15))
  t5 = (float((troop[[party[game.main_party_no].stacks+v1*32+4]].attributes+t4*2+35))-troop[[party[game.main_party_no].stacks+v1*32+4]].health)
  r6 = ceilf((t5*0.15))
  goto L3
L2:
L3:
  goto L1 [v1=(v1+1), v3={v3 | (v3+int(r6)) | (v3+[party[game.main_party_no].stacks+v1*32+16])}]
