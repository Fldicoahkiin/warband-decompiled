// 1978 cur_item_set_material  Linux
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (ctx.0x0 != -50) END
  r2 = String_manager::get_string(&stk10440, &string_manager, P0)
  r3 = Basic_game::process_text(&stk104e0, &name, &stk10440)
  r4 = rglString::replace_spaces_with_underscores(&stk104e0)
  r5 = rglResource_manager::get_material(&rgl_rm, &stk104e0)
  r6 = f_9dd5ca(ctx.0x0)
  if (r6 == 0) goto L5
  if (P2 >= (P3 <= 0 ? r6.0xc0 : P3)) END
  v9 := (r6+P2*24+72)
L1: (loop)
  if (P1 != -1) goto L3
  if (v9.0x0 >= v9.0x8) goto L4
  v15 := v9.0x0
  v17 := v9
L2: (loop)
  r23 = rglMesh::set_material(v15.0x0, r5)
  if (v17.0x8 > (v15+8)) goto L2 [v15=(v15+8)]
  goto L4
L3:
  r24 = rglMesh::set_material([v9.0x0+P1*8], r5)
L4:
  if ((r6+~P2*24+(P3 <= 0 ? r6.0xc0 : P3)*24+P2*24+96) != ({v9 | v17}+24)) goto L1 [v9=({v9 | v17}+24)]
  END
L5:
  r25 = f_9dd649(ctx.0x0)
  if (r25 == 0) END
  r26 = rglMesh::set_material(r25, r5)
  END
