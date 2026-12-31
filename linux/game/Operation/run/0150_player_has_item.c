// 150 player_has_item  Linux
  v3 := 0
  v5 := 0
L1: (loop)
  if ((troop[game.player_troop_no].flags&16) == 0) goto L2
  r6 = f_10290c0((game.player_troop_no*0x1070+game.troops))
L2:
  if (v5 < {90 | r6}) goto L3
  RET v3
L3:
  goto L1 [v3=(P0 == troop[game.player_troop_no].inventory[v5*8] ? 1 : v3), v5=(v5+1)]
