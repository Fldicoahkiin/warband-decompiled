// 1964 cur_item_add_mesh  macOS
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (ctx.0x0 != -50) END
  r2 = String_manager::get_string(&stk10260, P0, T0)
  r3 = Basic_game::process_text(&stk260, &stk10260, &{0})
  if (stk24c <= 0) goto L3
  v4 := stk24c
  v5 := 0
L1: (loop)
  if ([stk258+v5] != 32) goto L2
  [stk258+v5] = 95
L2:
  if ((v5+1) < {v4 | stk24c}) goto L1 [v4={v4 | stk24c}, v5=(v5+1)]
L3:
  if (INI.use_case_insensitive_mesh_searches == 0) goto L6
  if (stk1024c <= 0) goto L6
  v6 := stk1024c
  v7 := 0
L4: (loop)
  if (unsigned(([stk10258+v7]-65)) > 25) goto L5
  [stk10258+v7] = ([stk10258+v7]+32)
L5:
  if ((v7+1) < {v6 | stk1024c}) goto L4 [v6={v6 | stk1024c}, v7=(v7+1)]
L6:
  if ({stk1024c | {v6 | stk1024c}} > 1) goto L7
  r9 = rgl_warning("Incorrect base name: %s", (stk10258 != 0 ? stk10258 : (rbp-0x10258)))
  goto L24
L7:
  if (INI.use_case_insensitive_mesh_searches == 0) goto L8
  r10 = __tolower(stk10258.0x0, 0)
L8:
  if (((rgl_rm+0x60-rgl_rm+0x58)>>3) <= rgl_rm+0x70[{stk10258.0x0 | r10}*4]) goto L24
  v11 := rgl_rm+0x70[{stk10258.0x0 | r10}*4]
  v12 := 0
  v15 := rgl_rm+0x58
  v17 := 0
L9: (loop)
  if ([v15+v11*8].0x1c == 0) goto L18
  if ([v15+v11*8].0x10.0x0 != stk10258.0x0) goto L24
  if (unsigned([v15+v11*8].0x1c) <= 1) goto L17
  if (stk10258.0x1 != [v15+v11*8].0x10.0x1) goto L15
  if (stk1024c > [v15+v11*8].0x1c) goto L15
  if (stk1024c <= 0) goto L11
  v18 := v11
  v19 := [v15+v11*8].0x10
  v20 := v12
  v22 := 0
  v23 := [v15+v11*8]
  v24 := stk10258
  v25 := [v15+v11*8].0x1c
  v26 := stk1024c
  v28 := [v15+v11*8]
  v29 := v17
L10: (loop)
  if ([v19+v22] != [v24+v22]) goto L15
  if ((v22+1) < v26) goto L10 [v22=(v22+1)]
L11:
  if ({stk1024c | {v6 | stk1024c}} == {[v15+v11*8].0x1c | v25}) goto L12
  if ({[v15+v11*8].0x1c | v25} <= {stk1024c | {v6 | stk1024c}}) goto L19
  if ([{[v15+v11*8].0x10 | v19}+{stk1024c | {v6 | stk1024c}}] != 46) goto L14
  if (({stk1024c | {v6 | stk1024c}}+4) >= {[v15+v11*8].0x1c | v25}) goto L14
  if ({[v15+v11*8].0x1c | v25} <= ({stk1024c | {v6 | stk1024c}}+1)) goto L20
  if (([{[v15+v11*8].0x10 | v19}+{stk1024c | {v6 | stk1024c}}+1]|32) != 108) goto L14
  if ({[v15+v11*8].0x1c | v25} <= ({stk1024c | {v6 | stk1024c}}+2)) goto L21
  if (([{[v15+v11*8].0x10 | v19}+{stk1024c | {v6 | stk1024c}}+2]|32) != 111) goto L14
  if ({[v15+v11*8].0x1c | v25} <= ({stk1024c | {v6 | stk1024c}}+3)) goto L22
  if (([{[v15+v11*8].0x10 | v19}+{stk1024c | {v6 | stk1024c}}+3]|32) == 100) goto L12
  goto L16
L12:
  if ({v17 | v29} == 0) goto L13
  {v17 | v29}.0x0 = {[v15+v11*8] | v23}
  goto L14
L13:
  r30 = __ZNSt6vectorIP7rglMeshSaIS1_EE19_M_emplace_back_auxIIRKS1_EEEvDpOT_(&{0}, &{{[v15+v11*8] | v28}})
  goto L16
L14:
  goto L16
L15:
  if (({v12 | v20} & 1) != 0) goto L24
L16:
  if (((rgl_rm+0x60-rgl_rm+0x58)>>3) > ({v11 | v18}+1)) goto L9 [v11=({v11 | v18}+1), v12={1 | {v12 | v20}}, v15=rgl_rm+0x58, v17={{v17 | v29} | {{v17 | v29} | ({v17 | v29}+8)}}]
  goto L24
L17:
  r31 = __assert_rtn("operator[]", "/Users/admin/Develop/MBExp/rgl/rglString.cpp", 198, "i<str_length")
L18:
  r32 = __assert_rtn("operator[]", "/Users/admin/Develop/MBExp/rgl/rglString.cpp", 198, "i<str_length")
  r33 = std::__1::__basic_string_common<true>::__throw_length_error(&stk260)
  r34 = std::__1::__basic_string_common<true>::__throw_length_error(&stk260)
  r35 = std::__1::__basic_string_common<true>::__throw_length_error(&stk260)
  r36 = std::__1::__basic_string_common<true>::__throw_length_error(&stk260)
L19:
  r37 = __assert_rtn("operator[]", "/Users/admin/Develop/MBExp/rgl/rglString.cpp", 198, "i<str_length")
L20:
  r38 = __assert_rtn("operator[]", "/Users/admin/Develop/MBExp/rgl/rglString.cpp", 198, "i<str_length")
L21:
  r39 = __assert_rtn("operator[]", "/Users/admin/Develop/MBExp/rgl/rglString.cpp", 198, "i<str_length")
L22:
  r40 = __assert_rtn("operator[]", "/Users/admin/Develop/MBExp/rgl/rglString.cpp", 198, "i<str_length")
  if (0 == 0) goto L23
  r41 = _Unwind_Resume(r40)
L23:
  r42 = _Unwind_Resume(r40)
L24:
  r43 = f_9dd5ca(ctx.0x0)
  if (r43 == 0) goto L27
  if (P1 >= (P2 > 0 ? P2 : (({0 | v17 | {v17 | v29} | {{v17 | v29} | {{v17 | v29} | ({v17 | v29}+8)}}}-stk10300)>>3))) goto L27
  v44 := (P1+1)
  v45 := P1
  v46 := stk10300
L25: (loop)
  r51 = rglMesh::create_copy([v46+v44*8-8])
  if (P3 <= 0) goto L26
  r52 = f_1009b95d2(r51, P3)
L26:
  r53 = f_1008d7332(r43, v45, r51)
  if (v44 >= (P2 > 0 ? P2 : (({0 | v17 | {v17 | v29} | {{v17 | v29} | {{v17 | v29} | ({v17 | v29}+8)}}}-stk10300)>>3))) goto L27
  goto L25 [v44=(v44+1), v45=(v45+1), v46=stk10300]
L27:
  if (stk10300 == 0) END
  END
