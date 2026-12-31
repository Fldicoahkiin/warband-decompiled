// 1539 troop_loot_troop  macOS
  if (P2 <= 0) END
  chk_Troop(P0)
  chk_Troop(P1)
  if ((troop[P0].flags & 16) == 0) goto L1
  if (unsigned(((troop[P0].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P0].0x2a6&15))) > 10) goto L1
L1:
  v3 := 0
L2: (loop)
  if (troop[P0].inventory[v3*8] == -1) goto L3
  if ((v3+1) < phi_rcx) goto L2 [v3=(v3+1)]
L3:
  v4 := {v3 | (v3+1)}
  v5 := game.troops
  v7 := troop[P0].flags
  v8 := (P1*0x1070+0x1008)
  v9 := 0
L4: (loop)
  if ((v7 & 16) == 0) goto L5
  if (unsigned(((troop[P0].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P0].0x2a6&15))) > 10) goto L5
L5:
  if (v4 >= phi_rcx) goto L6
  if ((unsigned(v9) < 10 ? (v5+v8) : (v5+v8-0xd68)).0x0 < 0) goto L6
  if ((item_kind[(unsigned(v9) < 10 ? (v5+v8) : (v5+v8-0xd68)).0x0].0xcb1 & 32) == 0) goto L6
  copy8 &troop[P0].inventory[v4*8] <- (unsigned(v9) < 10 ? (v5+v8) : (v5+v8-0xd68))
L6:
  if (v9 != 49) goto L14
  v11 := {v4 | (v4+1)}
  v14 := game
  v16 := (P0*0x1070)
  v18 := {phi_rdi | (unsigned(v9) < 10 ? (v5+v8) : (v5+v8-0xd68)).0x0}
  v19 := 9
  v20 := v9
L7: (loop)
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  if (([v14.0x141a8+v16+616] & 16) == 0) goto L8
  if (unsigned((([v14.0x141a8+v16+678]&15) > skills+0x184c ? skills+0x184c : ([v14.0x141a8+v16+678]&15))) > 10) goto L8
L8:
  if (v11 >= phi_rax) goto L12
  t22 = ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)+(((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)*0x51eb851f)>>36)*-50)
  if (unsigned(t22) > 9) goto L9
  goto L10
L9:
L10:
  if ({(v14.0x141a8+P1*0x1070+t22*8+0x1008) | (v14.0x141a8+P1*0x1070+t22*8+672)}.0x0 < 0) goto L12
  r23 = powf(v18, v20, v19, item_kinds, float(item_kind[{(v14.0x141a8+P1*0x1070+t22*8+0x1008) | (v14.0x141a8+P1*0x1070+t22*8+672)}.0x0].value), 0.8)
  vc_rand_seed = (vc_rand_seed*0xaa9fc6809+0x7e1e278e7a)
  t24 = ((((vc_rand_seed*0xaa9fc6809+0x7e1e278e7a)>>16)&0x7fff)+(((((vc_rand_seed*0xaa9fc6809+0x7e1e278e7a)>>16)&0x7fff)*0x8496a6ad)>>45)*-0x3dc9)
  if ((min(1.0,(20.0/(r23+20.0)))*(float(P2)*0.01)) <= (float(t24)/15817.0)) goto L11
  if ((item_kind[{(v14.0x141a8+P1*0x1070+t22*8+0x1008) | (v14.0x141a8+P1*0x1070+t22*8+672)}.0x0].0xcb1 & 48) != 0) goto L11
  copy8 &troop[P0].inventory[v11*8] <- &{(v14.0x141a8+P1*0x1070+t22*8+0x1008) | (v14.0x141a8+P1*0x1070+t22*8+672)}
  r25 = f_100ae6270(&troop[P0].inventory[v11*8], e_rsi, (P0*0x1070), (v14.0x141a8+P0*0x1070), 0.1, (float(t24)/15817.0))
L11:
L12:
  if (v19 != 0) goto L13
  END
L13:
  goto L7 [v11={v11 | {v11 | (v11+1)}}, v14=game, v16=(P0*0x1070), v19=(v19-1)]
L14:
  goto L4 [v4={v4 | (v4+1)}, v5=game.troops, v7=troop[P0].flags, v8=(v8+8), v9=(v9+1)]
