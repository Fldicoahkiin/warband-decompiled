// 1539 troop_loot_troop  Linux
  if (P2 <= 0) END
  chk_Troop(P0)
  chk_Troop(P1)
  if ((troop[P0].flags&16) != 0) goto L1
  goto L2
L1:
  r3 = f_10290c0((game.troops+P0*0x1070))
  if (r3 <= 0) goto L4
L2:
  if (troop[P0].inventory == -1) goto L4
  v4 := (game.troops+P0*0x1070+760)
  v5 := 0
L3: (loop)
  if ((v5+1) >= {90 | r3}) goto L5
  if (v4.0x0 == -1) goto L5
  goto L3 [v4=(v4+8), v5=(v5+1)]
L4:
L5:
  v6 := 0
  v7 := (P1*0x1070+game.troops+0x1008)
  v11 := (P1*0x1070+game.troops+672)
  v12 := {(v5+1) | 0}
L6: (loop)
  if ((troop[P0].flags&16) == 0) goto L7
  r13 = f_10290c0((game.troops+P0*0x1070))
L7:
  if ({90 | r13} <= v12) goto L10
  if (v6 > 9) goto L8
  goto L9
L8:
L9:
  if ({v7.0x0 | v11.0x0} < 0) goto L10
  if ((item_kind[{v7.0x0 | v11.0x0}].0xcb1 & 32) == 0) goto L10
  troop[P0].inventory[v12*8] = {v7.0x0 | v11.0x0}
  troop[P0].inventory.slots[0].item_flags[v12*8] = {v7.0x4 | v11.0x4}
L10:
  if ((v6+1) != 50) goto L6 [v6=(v6+1), v7=(v7+8), v11=(v11+8), v12={v12 | (v12+1)}]
  v14 := game
  v15 := 10
  v18 := P0
  v22 := {v12 | (v12+1)}
L11: (loop)
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  if ((troop[v18].flags & 16) == 0) goto L12
  r23 = f_10290c0((v14.0x141a8+v18*0x1070), e_rsi, (v14.0x141a8+v18*0x1070))
L12:
  if ({90 | r23} <= v22) goto L22
  t24 = ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)+(hi((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)*0x51eb851f)>>4)*-50)
  if (t24 > 9) goto L13
  goto L14
L13:
L14:
  if ({troop[P1].equipped_items[t24*8] | troop[P1].skills[t24*8]} < 0) goto L22
  r25 = powf(float(item_kind[{troop[P1].equipped_items[t24*8] | troop[P1].skills[t24*8]}].value), 0.8)
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
  t26 = ((hi((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)*0x8496a6ad)+(((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff))>>13)
  if ((orps(andnps(1.0,(20.0/(r25+20.0))),andps(1.0,1.0))*(float(P2)*0.01)) <= (float(((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff)+t26*-0x3dc9))/15817.0)) goto L22
  if ((item_kind[{troop[P1].equipped_items[t24*8] | troop[P1].skills[t24*8]}].properties & 0x3000) != 0) goto L22
  troop[P0].inventory[v22*8] = {troop[P1].equipped_items[t24*8] | troop[P1].skills[t24*8]}
  troop[P0].inventory.slots[0].item_flags[v22*8] = {troop[P1].equipped_items[0].item_flags[t24*8] | troop[P1].skills[1][t24*8]}
  if ({troop[P1].equipped_items[t24*8] | troop[P1].skills[t24*8]} < 0) goto L21
  vc_rand_seed = (vc_rand_seed*0xaa9fc6809+0x7e1e278e7a)
  if (0.1 > (float(((((vc_rand_seed*0xaa9fc6809+0x7e1e278e7a)>>16)&0x7fff) % 0x3dc9))/15817.0)) goto L21
  v27 := &multiplayer_data+0xdc
  v29 := v15
  v31 := (vc_rand_seed*0xaa9fc6809+0x7e1e278e7a)
  v32 := item_kind[{troop[P1].equipped_items[t24*8] | troop[P1].skills[t24*8]}].modifiers
  v33 := &item_modifiers+0x134
  v35 := &item_modifiers+0x134
  v36 := (P0*0x1070+game.troops+v22*8+752)
  v37 := &_rgl_two_to_the_power_table
  v38 := &_rgl_two_to_the_power_table
  v40 := 0.1176471
  v41 := 15817.0
  v43 := 5.0
  v44 := 3.0
  v46 := 0.1
  v47 := 1.0
  v49 := v22
L15: (loop)
  if ((v37.0x0 & v32) == 0) goto L17
  if (v33.-0x4 <= 0.999) goto L16
L16:
L17:
  if (v27 != (v33+312)) goto L15 [v33=(v33+312), v37=(v37+8), v40={v40 | (v40+(v33.0x0/({abs((v46-v33.-0x4)) | ((abs((v46-v33.-0x4))*v43)+v44)}+v47)))}]
  vc_rand_seed = (v31*0x343fd+0x269ec3)
  t50 = ((float(((((v31*0x343fd+0x269ec3)>>16)&0x7fff) % 0x3dc9))/v41)*{v40 | (v40+(v33.0x0/({abs((v46-v33.-0x4)) | ((abs((v46-v33.-0x4))*v43)+v44)}+v47)))})
  if (t50 <= 0.1176471) goto L21
  v53 := v29
  v56 := v32
  v57 := 0
  v59 := v35
  v60 := v36
  v62 := v38
  v64 := 0.1176471
  v65 := t50
  v67 := 5.0
  v68 := 3.0
  v70 := v46
  v71 := v47
  v73 := v49
L18: (loop)
  if ((v62.0x0 & v56) == 0) goto L20
  if (v59.-0x4 <= 0.999) goto L19
L19:
  if ((v64+(v59.0x0/({abs((v70-v59.-0x4)) | ((abs((v70-v59.-0x4))*v67)+v68)}+v71))) <= v65) goto L20
  if (v57 == -1) goto L21
  r74 = Item::set_modifier(v60, v57)
  goto L21
L20:
  if ((v57+1) <= 42) goto L18 [v57=(v57+1), v59=(v59+312), v62=(v62+8), v64={v64 | (v64+(v59.0x0/({abs((v70-v59.-0x4)) | ((abs((v70-v59.-0x4))*v67)+v68)}+v71)))}]
L21:
L22:
  if (({v15 | {v15 | v29 | v53}}-1) == 0) END
  goto L11 [v14=game, v15=({v15 | {v15 | v29 | v53}}-1), v18=P0, v22={v22 | ({v22 | v49 | v73}+1)}]
