// 940 create_game_button_overlay  macOS
  if (cur_presentation_container == 0) END
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk10300, P1, T1)
  r3 = Basic_game::process_text(&stk260, &stk10300, &{0})
  r4 = operator new(808)
  r5 = rglWidget_base::rglWidget_base(r4)
  r4.0x314 = 0
  r4.0x222 = 0
  r4.0x318 = 0
  r4.0x31c = 0
  r4.0x0 = 0x1012c3a80
  r4.0x1ac = 0
  if (r4.0x2e8 == 0) goto L1
  r6 = (*r4.0x2e8.0x0.0xe0)(r4.0x2e8, r4, e_rdx, 0)
  goto L2
L1:
  r4.0x1a4 = 0
L2:
  r7 = (*{r4.0x0 | 0x1012c3a80}.0xe8)(r4)
  r8 = (*r4.0x0.0x110)(r4, &{16})
  r9 = rglResource_manager::get_mesh(&rgl_rm, &{str("medium_button")})
  r10 = rglMesh::create_copy(r9)
  r11 = rglMesh::scale_vertices(r10, 0.5555556)
  r12 = (*r4.0x0.0x130)(r4, 4, r10)
  r13 = rglResource_manager::get_mesh(&rgl_rm, &{str("medium_button_down")})
  r14 = rglMesh::create_copy(r13)
  r15 = rglMesh::scale_vertices(r14, 0.5555556)
  r16 = (*r4.0x0.0x130)(r4, 3, r14)
  r17 = (*r4.0x0.0x188)(r4, &{0xff007700})
  r18 = (*r4.0x0.0xf0)(r4, &{0x3d23d70a3e178d50})
  r19 = (*r4.0x0.0x198)(r4, &stk260)
  r4.0x19c = 0x3d23d70a3e178d50
  if (cur_presentation_container.0x40 < 0) goto L3
  r20 = (*[cur_presentation_container.0x0+cur_presentation_container.0x40*8].0x830.0x0.0x1e8)([cur_presentation_container.0x0+cur_presentation_container.0x40*8].0x830, r4, e_rdx, cur_presentation_container.0x0)
  goto L4
L3:
  r21 = (*cur_presentation_container.0x38.0x0.0x1e8)(cur_presentation_container.0x38, r4)
L4:
  if (cur_presentation_container.0x8 >= cur_presentation_container.0x10) goto L5
  cur_presentation_container.0x8.0x0 = r4
  cur_presentation_container.0x8 = (cur_presentation_container.0x8+8)
  goto L6
L5:
  r22 = f_100934e50(cur_presentation_container, &{r4})
L6:
  t23 = ({(cur_presentation_container.0x8+8) | cur_presentation_container.0x8}*0x20000000+cur_presentation_container.0x0*-0x20000000)
  OUT ((t23-0x100000000)>>32)
  END
