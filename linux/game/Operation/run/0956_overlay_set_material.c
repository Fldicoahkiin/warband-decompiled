// 956 overlay_set_material  Linux
  chk_Overlay(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk10440, &string_manager, P1)
  r4 = Basic_game::process_text(&stk104e0, &name, &stk10440)
  r5 = rglString::replace_spaces_with_underscores(&stk104e0)
  r6 = rglResource_manager::get_material(&rgl_rm, &stk104e0)
  v8 := 0
L1: (loop)
  if ([[cur_presentation_container.0x0+P0*8]+v8*8+456] == 0) goto L2
  if (v8 == 6) goto L2
  r10 = rglMesh::set_material([[cur_presentation_container.0x0+P0*8]+v8*8+456], r6)
L2:
  if ((v8+1) != 10) goto L1 [v8=(v8+1)]
  END
