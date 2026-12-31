// 916 create_combo_button_overlay  macOS
  if (cur_presentation_container == 0) END
  r1 = operator new(944)
  r2 = rglWidget_base::rglWidget_base(r1)
  r1.0x314 = 0
  r1.0x222 = 0
  r1.0x0 = 0x1012c3478
  r1.0x318 = 0
  r1.0x2fc = 0
  r1.0x338 = 0
  r1.0x330 = 0
  r1.0x328 = 0
  r1.0x320 = 0
  r1.0x390 = 0x3ced91683e67ef9e
  r1.0x398 = 0x3c5d2f1b
  copy16 (r1+924) <- &0x100b4c3a0
  r1.0x388 = 0
  r1.0x380 = 0
  r1.0x378 = 0
  r1.0x370 = 0
  r1.0x368 = 0
  r1.0x360 = 0
  r1.0x358 = 0
  r1.0x350 = 0
  r1.0x348 = 0
  r1.0x340 = 0
  r1.0x1ac = 0
  if (r1.0x2e8 == 0) goto L1
  r3 = (*r1.0x2e8.0x0.0xe0)(r1.0x2e8, r1, 0x3ced91683e67ef9e, 0, 0.018)
  goto L2
L1:
  r1.0x1a4 = 0
L2:
  r4 = (*{r1.0x0 | 0x1012c3478}.0xe8)(r1)
  r5 = rglResource_manager::get_mesh(&rgl_rm, &{str("button_drop")})
  r6 = rglMesh::create_copy(r5)
  r7 = (*r1.0x0.0x130)(r1, 4, r6)
  r8 = rglMesh::scale_vertices(r1.0x1e8, &{0x3f0000003f800000}, 0, 1.0)
  r9 = rglResource_manager::get_mesh(&rgl_rm, &{str("button_drop_clicked")})
  r10 = rglMesh::create_copy(r9)
  r11 = (*r1.0x0.0x130)(r1, 3, r10)
  r12 = rglMesh::scale_vertices(r1.0x1e0, &{0x3f0000003f800000}, 0, 1.0)
  r13 = rglResource_manager::get_mesh(&rgl_rm, &{str("button_drop_hl")})
  r14 = rglMesh::create_copy(r13)
  r15 = (*r1.0x0.0x130)(r1, 5, r14)
  r16 = rglMesh::scale_vertices(r1.0x1f0, &{0x3f0000003f800000}, 0, 1.0)
  r17 = rglResource_manager::get_mesh(&rgl_rm, &{str("button_drop_child")})
  r1.0x360 = r17
  r18 = rglResource_manager::get_mesh(&rgl_rm, &{str("button_drop_child_clicked")})
  r1.0x358 = r18
  r19 = rglResource_manager::get_mesh(&rgl_rm, &{str("button_drop_child_hl")})
  r1.0x368 = r19
  r20 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_button_size_x")})
  r21 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_button_size_y")})
  r22 = (*r1.0x0.0xf0)(r1, &{r20}, r20)
  r23 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_size_x")})
  r1.0x390 = r23
  r24 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_size_y")})
  r1.0x394 = r24
  r25 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_position_x")})
  r1.0x398 = r25
  r26 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_text_size_x")})
  r27 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_text_size_y")})
  r1.0x39c = (r26|(r27*0x100000000))
  r28 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_text_position_x")})
  r29 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_text_position_y")})
  r1.0x3a4 = (r28|(r29*0x100000000))
  r30 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_text_size")})
  if (0x3f800000 == (rbp-0x10248)) goto L3
L3:
  r31 = (*r1.0x0.0x100)(r1, &{r30})
  r32 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_text_position_x")})
  r33 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_text_position_y")})
  r34 = (*r1.0x0.0x108)(r1, &{r32}, r32)
  r35 = (*r1.0x0.0x198)(r1, &{str(0x100ba1b28)})
  if (cur_presentation_container.0x40 < 0) goto L4
  goto L5
L4:
L5:
  r36 = (*phi_rdi.0x0.0x1e8)(phi_rdi, r1)
  if (cur_presentation_container.0x8 >= cur_presentation_container.0x10) goto L6
  cur_presentation_container.0x8.0x0 = r1
  cur_presentation_container.0x8 = (cur_presentation_container.0x8+8)
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000)>>32)
  END
L6:
  r37 = f_100934e50(cur_presentation_container, &{r1})
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000-0x100000000)>>32)
  END
