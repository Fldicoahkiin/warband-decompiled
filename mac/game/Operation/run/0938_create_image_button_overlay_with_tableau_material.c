// 938 create_image_button_overlay_with_tableau_material  macOS
  if (cur_presentation_container == 0) END
  if (P1 == -1) goto L1
  chk_Mesh(P1)
L1:
  chk_Tableau(P2)
  r3 = operator new(800)
  r4 = rglWidget_base::rglWidget_base(r3)
  r3.0x314 = 0
  r3.0x222 = 0
  r3.0x318 = 0
  r3.0x31c = 0
  r3.0x0 = 0x1012c3c70
  r3.0x1ac = 0
  if (r3.0x2e8 == 0) goto L2
  r5 = (*r3.0x2e8.0x0.0xe0)(r3.0x2e8, r3)
  goto L3
L2:
  r3.0x1a4 = 0
L3:
  r6 = (*{r3.0x0 | 0x1012c3c70}.0xe8)(r3)
  r7 = (*r3.0x0.0x110)(r3, &{((cur_presentation_container.0x1c & 0x8000) == 0 ? 768 : 512)}, ((cur_presentation_container.0x1c & 0x8000) == 0 ? 768 : 512), 768)
  if (P1 < 0) goto L4
  r8 = Game_mesh_manager::get_mesh_via_copy(&game_mesh_manager, P1)
  r9 = f_9dd649(&tableau_manager)
  r10 = f_10095e9cc((P2*392+tableau_manager), &{P3})
  r10.0x198 = P2
  r11 = rglMesh::set_material(r8, r10)
  r12 = (*r3.0x0.0x130)(r3, 4, r8)
  r13 = Game_mesh_manager::get_mesh_via_copy(&game_mesh_manager, P1)
  r14 = f_9dd649(&tableau_manager)
  r15 = f_10095e9cc((P2*392+tableau_manager), &stk10300)
  r15.0x198 = P2
  r16 = rglMesh::set_material(r13, r15)
  r17 = (*r3.0x0.0x130)(r3, 3, r13)
  goto L5
L4:
  r18 = Tableau_manager::create_tableau_mesh(&tableau_manager, &{P2}, &{P3})
  r19 = (*r3.0x0.0x130)(r3, 4, r18)
  r20 = Tableau_manager::create_tableau_mesh(&tableau_manager, &stk260, &stk10300)
  r21 = (*r3.0x0.0x130)(r3, 3, r20)
L5:
  r22 = (*r3.0x0.0x48)(r3)
  if (cur_presentation_container.0x40 < 0) goto L6
  goto L7
L6:
L7:
  r23 = (*phi_rdi.0x0.0x1e8)(phi_rdi, r3)
  if (cur_presentation_container.0x8 >= cur_presentation_container.0x10) goto L8
  cur_presentation_container.0x8.0x0 = r3
  cur_presentation_container.0x8 = (cur_presentation_container.0x8+8)
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000)>>32)
  END
L8:
  r24 = f_100934e50(cur_presentation_container, &{r3})
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000-0x100000000)>>32)
  END
