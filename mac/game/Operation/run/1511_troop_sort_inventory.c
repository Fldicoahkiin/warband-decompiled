// 1511 troop_sort_inventory  macOS
  chk_Troop(P0)
  if ((troop[P0].flags & 16) == 0) goto L1
  if (unsigned(((troop[P0].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P0].0x2a6&15))) >= 11) goto L1
L1:
  r2 = f_100ae979a(&troop[P0].inventory, phi_r15)
  v10 := 0
L2: (loop)
  if (phi_r15 == 1) goto L7
  v11 := (game.troops+P0*0x1070+752)
  v14 := 0
  v18 := v10
L3: (loop)
  r19 = f_1009d0af8(v11)
  r20 = f_1009d0af8((v11+8))
  if (r19 >= r20) goto L4
  goto L5
L4:
  if (r19 != r20) goto L6
  if (v11.0x0 <= v11.0x8) goto L6
L5:
  {v11 | (game.troops+P0*0x1070+v14*8+752)}.0x0 = v11.0x8
  {(v11+8) | (game.troops+P0*0x1070+v14*8+760)}.0x0 = v11.0x0
  v11.0x4 = v11.0xc
  v11.0xc = v11.0x4
L6:
  if ((v14+1) < (phi_r15-1)) goto L3 [v11=(v11+8), v14=(v14+1)]
L7:
  if (({v10 | v18}+1) != phi_r15) goto L2 [v10=({v10 | v18}+1)]
  END
