// 1510 troop_ensure_inventory_space  macOS
  chk_Troop(P0)
  if ((troop[P0].flags & 16) == 0) goto L1
  if (unsigned(((troop[P0].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P0].0x2a6&15))) > 10) goto L1
L1:
  v2 := (game.troops+P0*0x1070+752)
  v3 := 0
  v4 := phi_rax
L2: (loop)
  if ((v4-1) != 0) goto L2 [v2=(v2+8), v3=(v3+(v2.0x0 == -1)), v4=(v4-1)]
  if (P1 <= (v3+(v2.0x0 == -1))) goto L6
  v6 := 0
  v7 := (v3+(v2.0x0 == -1))
  v8 := phi_rax
L3: (loop)
  if (v8 < 2) goto L4
  vc_rand_seed = (vc_rand_seed*0x343fd+0x269ec3)
L4:
  if (troop[P0].inventory[{0 | ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v8)}*8] == -1) goto L5
  if ((item_kind[troop[P0].inventory[{0 | ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v8)}*8]].0xcb1 & 16) != 0) goto L5
  troop[P0].inventory[{0 | ((((vc_rand_seed*0x343fd+0x269ec3)>>16)&0x7fff) % v8)}*8] = -1
L5:
  if (unsigned(v6) > 198) goto L6
  if (P1 > {v7 | (v7+1)}) goto L3 [v6=(v6+1), v7={v7 | (v7+1)}]
L6:
  if ((troop[P0].flags & 16) == 0) {r12 = f_100ae979a(&troop[P0].inventory, 90); END}
  if (unsigned(((troop[P0].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P0].0x2a6&15))) > 10) {r11 = f_100ae979a(&troop[P0].inventory, 96, {(v4-1) | phi_rdx}, skills+0x184c); END}
  r10 = f_100ae979a(&troop[P0].inventory, [((troop[P0].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P0].0x2a6&15))*4+0x100b4ebc0], {(v4-1) | phi_rdx}, 0x100b4ebc0)
  END
