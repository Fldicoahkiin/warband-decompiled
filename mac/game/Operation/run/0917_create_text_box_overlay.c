// 917 create_text_box_overlay  macOS
  if (cur_presentation_container == 0) END
  r1 = operator new(824)
  r2 = rglWidget_base::rglWidget_base(r1)
  r1.0x314 = 0
  r1.0x222 = 0
  r1.0x0 = &vtable for rglText_box+0x10
  r1.0x320 = rgl_cur_msec
  r1.0x330 = 0
  r1.0x328 = 0
  r1.0x32a = 0
  r1.0x32c = 28
  r1.0x1ac = 0
  if (r1.0x2e8 == 0) goto L1
  r3 = (*r1.0x2e8.0x0.0xe0)(r1.0x2e8, r1, rgl_cur_msec, 0)
  goto L2
L1:
  r1.0x1a4 = 0
L2:
  r4 = (*{r1.0x0 | &vtable for rglText_box+0x10}.0xe8)(r1)
  r5 = (*r1.0x0.0x108)(r1, &{0x3c1374bc00000000}, e_rdx, 0x3c1374bc00000000)
  r6 = (*r1.0x0.0x100)(r1, &{0x3ca3d70a3ca3d70a}, e_rdx, 0x3ca3d70a3ca3d70a)
  r7 = rglResource_manager::get_mesh(&rgl_rm, &{str("party_button")})
  r8 = rglMesh::create_copy(r7)
  r9 = (*r1.0x0.0x130)(r1, 4, r8)
  r10 = rglMesh::scale_vertices(r1.0x1e8, &{0x3f0000003f000000}, 0, 1.0)
  r11 = rglResource_manager::get_mesh(&rgl_rm, &{str("party_button_down")})
  r12 = rglMesh::create_copy(r11)
  r13 = (*r1.0x0.0x130)(r1, 3, r12)
  r14 = rglMesh::scale_vertices(r1.0x1e0, &{0x3f0000003f000000}, 0, 1.0)
  r15 = (*r1.0x0.0x48)(r1)
  r16 = (*r1.0x0.0x198)(r1, &{str(0x100ba1b28)})
  if (cur_presentation_container.0x40 < 0) goto L3
  goto L4
L3:
L4:
  r17 = (*phi_rdi.0x0.0x1e8)(phi_rdi, r1)
  if (cur_presentation_container.0x8 >= cur_presentation_container.0x10) goto L5
  cur_presentation_container.0x8.0x0 = r1
  cur_presentation_container.0x8 = (cur_presentation_container.0x8+8)
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000)>>32)
  END
L5:
  r18 = f_100934e50(cur_presentation_container, &{r1})
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000-0x100000000)>>32)
  END
