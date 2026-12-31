// 150 player_has_item  Windows
  r1 = f_10290c0((game.player_troop_no*0xfc8+game.troops))
  if (r1 <= 0) RET 0
  v3 := (game.player_troop_no*0xfc8+game.troops+720)
  v4 := r1
  v6 := 0
L1: (loop)
  if (P0 != v3.0x0) goto L2
L2:
  if ((v4-1) != 0) goto L1 [v3=(v3+8), v4=(v4-1), v6={v6 | 1}]
  RET {v6 | 1}
