// 1539 troop_loot_troop  Windows
  if (P2 <= 0) END
  chk_Troop(P0)
  chk_Troop(P1)
  r3 = f_10290c0((game.troops+P0*0xfc8))
  r4 = f_53f720(&troop[P0].inventory, r3)
  v6 := 0
  v7 := r4
  v10 := 0
L1: (loop)
  r11 = f_10290c0((P0*0xfc8+game.troops))
  if (v7 >= r11) goto L4
  if (v6 >= 10) goto L2
  goto L3
L2:
L3:
  if ({troop[P1].equipped_items[v6*8] | troop[P1].skills[v6*8]} < 0) goto L4
  if (((item_kind[{troop[P1].equipped_items[v6*8] | troop[P1].skills[v6*8]}].properties&0x2000)|0) == 0) goto L4
  troop[P0].inventory[v7*8] = {troop[P1].equipped_items[v6*8] | troop[P1].skills[v6*8]}
  troop[P0].inventory.slots[0].item_flags[v7*8] = {troop[P1].equipped_items[0].item_flags[v6*8] | troop[P1].skills[1][v6*8]}
L4:
  if (({v6 | v10}+1) < 50) goto L1 [v6=({v6 | v10}+1), v7={v7 | (v7+1)}, v10=({v6 | v10}+1)]
  v14 := {v7 | (v7+1)}
  v18 := 10
L5: (loop)
  r19 = f_452460(&{50})
  r20 = f_10290c0((P0*0xfc8+game.troops))
  if (v14 >= r20) goto L8
  if (r19 >= 10) goto L6
  goto L7
L6:
L7:
  if ({troop[P1].equipped_items[r19*8] | troop[P1].skills[r19*8]} < 0) goto L8
  r21 = f_51a760()
  r22 = f_41ea60(&{(20.0/(r21+20.0))}, &{1.0}, &{(20.0/(r21+20.0))})
  r23 = f_4043b0()
  if ((r22*(float(P2)*0.009999999776)) <= r23) goto L8
  if (((item_kind[{troop[P1].equipped_items[r19*8] | troop[P1].skills[r19*8]}].properties&0x1000)|0) != 0) goto L8
  t24 = ((item_kind[{troop[P1].equipped_items[r19*8] | troop[P1].skills[r19*8]}].properties&0x2000)|((item_kind[{troop[P1].equipped_items[r19*8] | troop[P1].skills[r19*8]}].properties&0x1000)|0))
  if (((item_kind[{troop[P1].equipped_items[r19*8] | troop[P1].skills[r19*8]}].properties&0x2000)|((item_kind[{troop[P1].equipped_items[r19*8] | troop[P1].skills[r19*8]}].properties&0x1000)|0)) != 0) goto L8
  troop[P0].inventory[v14*8] = {troop[P1].equipped_items[r19*8] | troop[P1].skills[r19*8]}
  troop[P0].inventory.slots[0].item_flags[v14*8] = {troop[P1].equipped_items[0].item_flags[r19*8] | troop[P1].skills[1][r19*8]}
  r25 = f_53f370(&troop[P0].inventory[v14*8], 0.1)
L8:
  if ((v18-1) != 0) goto L5 [v14={v14 | (v14+1)}, v18=(v18-1)]
  END
