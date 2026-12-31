// 915 create_progress_overlay  macOS
  if (cur_presentation_container == 0) END
  r1 = operator new(848)
  r2 = rglWidget_base::rglWidget_base(r1)
  r1.0x314 = 0x3c03126f00000000
  r1.0x304 = 0x3f800000
  r1.0x31c = 0
  r1.0x0 = 0x100dd6ce0
  r1.0x330 = 1
  r1.0x348 = 0xff000000
  r1.0x328 = 0
  copy16 (r1+820) <- &0x100b4c040
  r1.0x1ac = 0
  if (r1.0x2e8 == 0) goto L1
  r3 = (*r1.0x2e8.0x0.0xe0)(r1.0x2e8, r1, e_rdx, 0, 1.0)
  goto L2
L1:
  r1.0x1a4 = 0
L2:
  r4 = (*{r1.0x0 | 0x100dd6ce0}.0xe8)(r1)
  r5 = rglResource_manager::get_mesh(&rgl_rm, &{str("progressbar")})
  r6 = rglMesh::create_copy(r5)
  r7 = (*r1.0x0.0x130)(r1, 0, r6)
  r8 = rglMesh::scale_vertices(r1.0x1c8, &{0x3f8000003ec7607f}, 0, 1.0)
  r9 = rglResource_manager::get_mesh(&rgl_rm, &{str("handle_hor")})
  r10 = rglMesh::create_copy(r9)
  r11 = (*r1.0x0.0x130)(r1, 4, r10)
  r12 = rglResource_manager::get_mesh(&rgl_rm, &{str("progressbar_handle")})
  r1.0x328 = r12
  r1.0x340 = 0x3f800000
  r1.0x338 = stk260
  r13 = (*r1.0x0.0x48)(r1, e_rsi, e_rdx, 0x3f800000)
  r14 = (*r1.0x0.0xf0)(r1, &{0x3e800000}, e_rdx, r1.0x1b8)
  r1.0x308 = float(P1)
  r1.0x30c = float(P2)
  r15 = (*r1.0x0.0x98)(r1, float(P1), float(P2))
  if (cur_presentation_container.0x40 < 0) goto L3
  goto L4
L3:
L4:
  r16 = (*phi_rdi.0x0.0x1e8)(phi_rdi, r1)
  if (cur_presentation_container.0x8 >= cur_presentation_container.0x10) goto L5
  cur_presentation_container.0x8.0x0 = r1
  cur_presentation_container.0x8 = (cur_presentation_container.0x8+8)
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000)>>32)
  END
L5:
  r17 = f_100934e50(cur_presentation_container, &{r1})
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000-0x100000000)>>32)
  END
