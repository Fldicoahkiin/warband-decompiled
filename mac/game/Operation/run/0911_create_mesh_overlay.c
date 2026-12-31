// 911 create_mesh_overlay  macOS
  if (cur_presentation_container == 0) END
  chk_Mesh(P1)
  r2 = operator new(792)
  r3 = __bzero(r2, 792)
  r4 = rglWidget_base::rglWidget_base(r2)
  r2.0x0 = 0x1012c4b30
  r2.0x1ac = 0
  if (r2.0x2e8 == 0) goto L1
  r5 = (*r2.0x2e8.0x0.0xe0)(r2.0x2e8, r2)
  goto L2
L1:
  r2.0x1a4 = 0
L2:
  r6 = (*{r2.0x0 | 0x1012c4b30}.0xe8)(r2)
  r7 = (*r2.0x0.0x110)(r2, &{((cur_presentation_container.0x1c & 0x8000) == 0 ? 768 : 512)}, ((cur_presentation_container.0x1c & 0x8000) == 0 ? 768 : 512), 768)
  r8 = Game_mesh_manager::get_mesh_via_copy(&game_mesh_manager, P1)
  r9 = (*r2.0x0.0x130)(r2, 0, r8)
  r10 = (*r2.0x0.0x48)(r2)
  if (cur_presentation_container.0x40 < 0) goto L3
  goto L4
L3:
L4:
  r11 = (*phi_rdi.0x0.0x1e8)(phi_rdi, r2)
  if (cur_presentation_container.0x8 >= cur_presentation_container.0x10) goto L5
  cur_presentation_container.0x8.0x0 = r2
  cur_presentation_container.0x8 = (cur_presentation_container.0x8+8)
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000)>>32)
  END
L5:
  r12 = f_100934e50(cur_presentation_container, &{r2})
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000-0x100000000)>>32)
  END
