// 2180 store_main_party_wounded  Windows
  if (party[game.main_party_no].num_stacks <= 0) {OUT 0; END}
  v3 := 0
  v5 := 0
L1: (loop)
  if (([party[game.main_party_no].stacks+v3*32+8] & 1) != 0) goto L3
  if (((troop[[party[game.main_party_no].stacks+v3*32+4]].flags & 16) != 0) == 0) goto L2
  r6 = Troop::max_hit_points(([party[game.main_party_no].stacks+v3*32+4]*0xfc8+game.troops))
  r7 = f_40bc70(((float(r6)-troop[[party[game.main_party_no].stacks+v3*32+4]].health)*0.150000006))
  goto L3
L2:
L3:
  if ((v3+1) < party[game.main_party_no].num_stacks) goto L1 [v3=(v3+1), v5={v5 | (v5+int(r7)) | (v5+[party[game.main_party_no].stacks+v3*32+16])}]
  OUT {v5 | (v5+int(r7)) | (v5+[party[game.main_party_no].stacks+v3*32+16])}
  END
