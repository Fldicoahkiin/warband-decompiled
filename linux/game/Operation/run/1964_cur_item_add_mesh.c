// 1964 cur_item_add_mesh  Linux
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (ctx.0x0 != -50) END
  r2 = String_manager::get_string(&stk10440, &string_manager, P0)
  r3 = Basic_game::process_text(&stk104e0, &name, &stk10440)
  r4 = rglString::replace_spaces_with_underscores(&stk104e0)
  r5 = rglResource_manager::get_mesh_and_lods_with_name(&{0}, &rgl_rm)
  r6 = f_9dd5ca(ctx.0x0)
  if (r6 == 0) goto L10
  if (P1 >= (P2 > 0 ? P2 : ((stk10838-stk10840)>>3))) goto L10
  v8 := P1
  v14 := (P1*8)
  v15 := (r6+P1*24+72)
L1: (loop)
  r16 = rglMesh::create_copy([stk10840+v14])
  if (P3 <= 0) goto L5
  if (r16.0x231 != 0) goto L2
  r17 = f_102ac90(r16)
L2:
  if ((((r16.0x1c0-r16.0x1b8)>>3)*-0x71c71c71c71c71c7) == 0) goto L4
  v18 := P3
  v19 := v8
  v20 := r16.0x1b8
  v21 := r16
  v23 := r16.0x1c0
  v26 := v14
  v27 := v15
L3: (loop)
  v20.0x3c = v18
  if ((v20+72) != v23) goto L3 [v20=(v20+72)]
L4:
  {r16 | v21}.0x2cc = 1
L5:
  if ([r6+{v8 | {v8 | v19}}*24+80] == [r6+{v8 | {v8 | v19}}*24+88]) goto L7
  if ([r6+{v8 | {v8 | v19}}*24+80] == 0) goto L6
  [r6+{v8 | {v8 | v19}}*24+80].0x0 = {r16 | {r16 | v21}}
L6:
  [r6+{v8 | {v8 | v19}}*24+80] = ([r6+{v8 | {v8 | v19}}*24+80]+8)
  goto L8
L7:
  r28 = __ZNSt6vectorIP7rglMeshSaIS1_EE19_M_emplace_back_auxIIRKS1_EEEvDpOT_({v15 | {v15 | v27}}, &{{r16 | {r16 | v21}}}, [r6+{v8 | {v8 | v19}}*24+80], (r6+{v8 | {v8 | v19}}*24))
L8:
  if (r6.0xc0 > {v8 | {v8 | v19}}) goto L9
  r6.0xc0 = ({v8 | {v8 | v19}}+1)
L9:
  if ((P2 > 0 ? P2 : ((stk10838-stk10840)>>3)) != ({v8 | {v8 | v19}}+1)) goto L1 [v8=({v8 | {v8 | v19}}+1), v14=({v14 | {v14 | v26}}+8), v15=({v15 | {v15 | v27}}+24)]
L10:
  if (stk10840 == 0) END
  r29 = _ZdlPv(stk10840)
  END
