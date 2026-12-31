// 1964 cur_item_add_mesh  Windows
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (argc.0x0 != -50) END
  r2 = String_manager::get_string(&string_manager, &stk7170, P0, T0)
  r3 = Basic_game::process_text(&name, &stkfe0, r2, &{0})
  r4 = rglString::replace_spaces_with_underscores(&stkfe0)
  r5 = rglResource_manager::get_mesh_and_lods_with_name(&rgl_rm, &stk518, &stkfe0)
  r6 = f_9dd5ca(argc.0x0)
  if (r6 == 0) {r16 = f_42a880(&stk518); END}
  if (P2 <= 0) goto L1
L1:
  if (P1 >= {((stk520-stk51c)>>2) | P2}) {r15 = f_42a880(&stk518); END}
  v10 := P1
L2: (loop)
  r11 = rglMesh::create_copy([esp.0x51c+v10*4])
  if (P3 <= 0) goto L3
  r12 = f_dd11c0(r11, P3)
L3:
  r13 = rglMesh_lod::~rglMesh_lod(r6, v10, r11)
  if ((v10+1) < {((stk520-stk51c)>>2) | P2}) goto L2 [v10=(v10+1)]
  r14 = f_42a880(&stk518)
  END
