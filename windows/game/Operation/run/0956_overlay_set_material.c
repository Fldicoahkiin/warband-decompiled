// 956 overlay_set_material  Windows
  chk_Overlay(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&string_manager, &stk3c00, P1, T1)
  r4 = Basic_game::process_text(&name, &stkf50, r3, &{0})
  r5 = rglString::replace_spaces_with_underscores(&stkf50)
  r6 = rglResource_manager::get_material(&rgl_rm, &stkf50)
  v8 := cur_presentation_container
  v9 := P0
  v11 := 448
  v12 := 0
L1: (loop)
  if ([v11+[v8.0x4+v9*4]] == 0) goto L2
  if (v12 == 6) goto L2
  r13 = rglMesh::set_material([[v8.0x4+v9*4]+v11], r6)
L2:
  if ((v11+4) < 488) goto L1 [v8={v8 | cur_presentation_container}, v9={v9 | P0}, v11=(v11+4), v12=(v12+1)]
  END
