// 943 create_listbox_overlay  macOS
  if (cur_presentation_container == 0) END
  r1 = operator new(0x468)
  r2 = f_1009c5972(r1)
  r3 = rglResource_manager::get_mesh(&rgl_rm, &{str("button_drop_child")})
  r1.0x410 = r3
  r4 = rglResource_manager::get_mesh(&rgl_rm, &{str("button_drop_child_clicked")})
  r1.0x408 = r4
  r5 = rglResource_manager::get_mesh(&rgl_rm, &{str("button_drop_child_hl")})
  r1.0x418 = r5
  r6 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_size_x")})
  r1.0x440 = r6
  r7 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_size_y")})
  r1.0x444 = r7
  r8 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_position_x")})
  r1.0x448 = r8
  r9 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_text_size_x")})
  r10 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_text_size_y")})
  r1.0x44c = (r9|(r10*0x100000000))
  r11 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_text_position_x")})
  r12 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_child_button_text_position_y")})
  r1.0x454 = (r11|(r12*0x100000000))
  r13 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_text_size")})
  if (stk10258 == (rbp-0x10248)) goto L1
L1:
  r14 = (*r1.0x0.0x100)(r1, &{r13})
  r15 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_text_position_x")})
  r16 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_text_position_y")})
  r17 = (*r1.0x0.0x108)(r1, &{r15}, r15)
  r18 = (*r1.0x0.0x198)(r1, &{str(0x100ba1b28)})
  if (cur_presentation_container.0x40 < 0) goto L2
  goto L3
L2:
L3:
  r19 = (*phi_rdi.0x0.0x1e8)(phi_rdi, r1)
  if (cur_presentation_container.0x8 >= cur_presentation_container.0x10) goto L4
  cur_presentation_container.0x8.0x0 = r1
  cur_presentation_container.0x8 = (cur_presentation_container.0x8+8)
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000)>>32)
  END
L4:
  r20 = f_100934e50(cur_presentation_container, &{r1})
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000-0x100000000)>>32)
  END
