// 956 overlay_set_material  macOS
  chk_Overlay(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk260, P1, T1)
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  if (stk1024c <= 0) goto L3
  v5 := stk1024c
  v6 := 0
L1: (loop)
  if ([stk10258+v6] != 32) goto L2
  [stk10258+v6] = 95
L2:
  if ((v6+1) < {v5 | stk1024c}) goto L1 [v5={v5 | stk1024c}, v6=(v6+1)]
L3:
  r7 = rglResource_manager::get_material(&rgl_rm, &stk10260)
  v9 := 0
L4: (loop)
  if (v9 == 6) goto L5
  if ([[cur_presentation_container.0x0+P0*8]+v9*8+456] == 0) goto L5
  r11 = rglMesh::set_material([[cur_presentation_container.0x0+P0*8]+v9*8+456], r7)
L5:
  if (unsigned(v9) < 9) goto L4 [v9=(v9+1)]
  END
