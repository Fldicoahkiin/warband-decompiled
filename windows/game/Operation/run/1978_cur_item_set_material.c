// 1978 cur_item_set_material  Windows
  r1 = chk_Quick_String/String/String_Register(P0, T0)
  if (r1 == 0) END
  if (argc.0x0 != -50) END
  r2 = String_manager::get_string(&string_manager, &stk5820, P0, T0)
  r3 = Basic_game::process_text(&name, &stk1100, r2, &{0})
  r4 = rglString::replace_spaces_with_underscores(&stk1100)
  r5 = rglResource_manager::get_material(&rgl_rm, &stk1100)
  r6 = f_9dd5ca(argc.0x0)
  if (r6 == 0) goto L5
  if (P3 <= 0) goto L1
L1:
  if (P2 >= {r6.0x98 | P3}) END
  v9 := ({r6.0x98 | P3}-P2)
  v11 := (P2*16+r6+72)
L2: (loop)
  if (P1 != -1) goto L3
  r12 = f_546c60(v11, r5)
  goto L4
L3:
  r13 = rglMesh::set_material([v11.0x4+P1*4], r5)
L4:
  if ((v9-1) != 0) goto L2 [v9=(v9-1), v11=(v11+16)]
  END
L5:
  r14 = f_9dd649(argc.0x0)
  if (r14 == 0) END
  r15 = rglMesh::set_material(r14, r5)
  END
