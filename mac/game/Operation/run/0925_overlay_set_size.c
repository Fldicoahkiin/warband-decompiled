// 925 overlay_set_size  macOS
  chk_Overlay(P0)
  chk_Register(P1)
  r3 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r3 == 0) goto L18
  r4 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r4 == 1) goto L18
  r5 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r5 != 10) goto L1
  r6 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1e8, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r7 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1e0, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r8 = (*[cur_presentation_container.0x0+P0*8].0x0.0xf0)([cur_presentation_container.0x0+P0*8], &pos+48[P1])
  r9 = (*[cur_presentation_container.0x0+P0*8].0x0.0x198)([cur_presentation_container.0x0+P0*8], ([cur_presentation_container.0x0+P0*8]+560))
  goto L11
L1:
  r10 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r10 != 4) goto L4
  v11 := 0
  v13 := cur_presentation_container.0x0
  v14 := [cur_presentation_container.0x0+P0*8]
L2: (loop)
  if ([v14+v11*8+456] == 0) goto L3
  r16 = rglMesh::scale_vertices([v14+v11*8+456], &{(pos[P1]+48/v14.0x19c)}, 0, 1.0)
L3:
  if ((v11+1) != 6) goto L2 [v11=(v11+1), v13={v13 | cur_presentation_container.0x0}, v14=[{v13 | cur_presentation_container.0x0}+P0*8]]
  r17 = (*[{v13 | cur_presentation_container.0x0}+P0*8].0x0.0x48)([{v13 | cur_presentation_container.0x0}+P0*8])
  goto L19
L4:
  r18 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8], e_rsi, e_rdx, cur_presentation_container.0x0)
  if (r18 != 9) goto L5
  r19 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1e8, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r20 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1e0, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  goto L10
L5:
  r21 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r21 != 2) goto L6
  r22 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1c8, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r23 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1e8, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r24 = (*[cur_presentation_container.0x0+P0*8].0x0.0x48)([cur_presentation_container.0x0+P0*8])
  goto L7
L6:
  r25 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r25 != 3) goto L8
  r26 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1c8, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r27 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1e8, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  [cur_presentation_container.0x0+P0*8].0x338 = ((pos[P1]+48*0.25)/0.642)
  [cur_presentation_container.0x0+P0*8].0x33c = pos[P1]+52
  [cur_presentation_container.0x0+P0*8].0x340 = 0x3f800000
  [cur_presentation_container.0x0+P0*8].0x334 = 0xcb3c57cb
  r28 = (*[cur_presentation_container.0x0+P0*8].0x0.0x48)([cur_presentation_container.0x0+P0*8], e_rsi, e_rdx, pos[P1]+52, ((pos[P1]+48*0.25)/0.642))
L7:
  r29 = (*[cur_presentation_container.0x0+P0*8].0x0.0xf0)([cur_presentation_container.0x0+P0*8], &{{(pos[P1]+48*0.25) | (0.25*pos[P1]+48)}}, e_rdx, [cur_presentation_container.0x0+P0*8].0x1b8)
  goto L11
L8:
  r30 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r30 != 5) goto L9
  r31 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1e8, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r32 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1e0, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r33 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1f0, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r34 = (*[cur_presentation_container.0x0+P0*8].0x0.0x100)([cur_presentation_container.0x0+P0*8], &{(pos[P1]+48*0.02)}, e_rdx, &name, (0.02*pos[P1]+52), (pos[P1]+48*0.02))
  r35 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_text_position_x")})
  r36 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_text_position_y")})
  r37 = (*[cur_presentation_container.0x0+P0*8].0x0.0x108)([cur_presentation_container.0x0+P0*8], &{(r35*pos[P1]+48)}, (r36*pos[P1]+52), (r35*pos[P1]+48))
  r38 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_button_size_x")})
  r39 = rglIni_file::get_float_value_with_key(&game_variables_ini, &{str("combobox_button_size_y")})
  r40 = (*[cur_presentation_container.0x0+P0*8].0x0.0xf0)([cur_presentation_container.0x0+P0*8], &{(r38*pos[P1]+48)}, (r39*pos[P1]+52), (r38*pos[P1]+48))
  [cur_presentation_container.0x0+P0*8].0x19c = pos[P1]+48
  r41 = (*[cur_presentation_container.0x0+P0*8].0x0.0x198)([cur_presentation_container.0x0+P0*8], ([cur_presentation_container.0x0+P0*8]+560), e_rdx, pos[P1]+48)
  goto L20
L9:
  r42 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r42 != 6) goto L12
  r43 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1e8, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r44 = rglMesh::scale_vertices([cur_presentation_container.0x0+P0*8].0x1e0, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r45 = (*[cur_presentation_container.0x0+P0*8].0x0.0x100)([cur_presentation_container.0x0+P0*8], &{(pos[P1]+48*0.02)}, e_rdx, &name, (0.02*pos[P1]+52), (pos[P1]+48*0.02))
  r46 = (*[cur_presentation_container.0x0+P0*8].0x0.0x108)([cur_presentation_container.0x0+P0*8], &{0}, e_rdx, &name, (pos[P1]+52*0.009))
L10:
  r47 = (*[cur_presentation_container.0x0+P0*8].0x0.0x48)([cur_presentation_container.0x0+P0*8])
L11:
  goto L19
L12:
  r48 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r48 != 7) goto L13
  r49 = (*[cur_presentation_container.0x0+P0*8].0x0.0x100)([cur_presentation_container.0x0+P0*8], &{(pos[P1]+52*0.02)}, (pos[P1]+52*0.02))
  r50 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1e0)([cur_presentation_container.0x0+P0*8], &pos+48[P1])
  goto L20
L13:
  r51 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r51 != 8) goto L14
  r52 = (*[cur_presentation_container.0x0+P0*8].0x830.0x3b0.0x0.0x0.0x100)([cur_presentation_container.0x0+P0*8].0x830.0x3b0.0x0, &{mulps(pos[P1]+48,0.02)}, mulps(pos[P1]+48,0.02))
  [cur_presentation_container.0x0+P0*8].0x19c = pos[P1]+48
  r53 = rglScrollable_widget::do_updates_for_size_change([cur_presentation_container.0x0+P0*8])
  goto L20
L14:
  r54 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r54 != 12) goto L17
  r55 = (*[cur_presentation_container.0x0+P0*8].0x0.0x100)([cur_presentation_container.0x0+P0*8], &{(pos[P1]+48*0.02)}, (pos[P1]+48*0.02), (pos[P1]+52*0.02), 0.02)
  r56 = (*[cur_presentation_container.0x0+P0*8].0x0.0x108)([cur_presentation_container.0x0+P0*8], &{(pos[P1]+48*0.02)}, e_rdx, &name, (pos[P1]+48*0.02), (pos[P1]+52*0.013))
  r57 = (*[cur_presentation_container.0x0+P0*8].0x0.0x48)([cur_presentation_container.0x0+P0*8])
  [cur_presentation_container.0x0+P0*8].0x19c = pos[P1]+48
  if ((([cur_presentation_container.0x0+P0*8].0x3b8-[cur_presentation_container.0x0+P0*8].0x3b0)>>3) <= 0) goto L20
  v59 := 0
  v60 := [cur_presentation_container.0x0+P0*8].0x3b0
L15: (loop)
  r65 = rglMesh::scale_vertices([v60+v59*8].0x1e8, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r66 = rglMesh::scale_vertices([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x1e0, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r67 = rglMesh::scale_vertices([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x1f0, &{(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c)}, 0, 1.0)
  r68 = (*[[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x0.0x48)([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8])
  t69 = ([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x19c*(pos[P1]+48/[cur_presentation_container.0x0+P0*8].0x19c))
  [[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x19c = t69
  t70 = ([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x1a0*(pos[P1]+52/[cur_presentation_container.0x0+P0*8].0x1a0))
  [[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x1a0 = t70
  [[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x1ac = [[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x1a4
  if ([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x2e8 == 0) goto L16
  r71 = (*[[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x2e8.0x0.0xe0)([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x2e8, [[cur_presentation_container.0x0+P0*8].0x3b0+v59*8], t70)
L16:
  r72 = (*[[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x0.0xe8)([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8])
  r73 = (*[[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x0.0x100)([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8], &{([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x19c*0.02)}, ([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x19c*0.02), ([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x1a0*0.02), 0.02)
  r74 = (*[[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x0.0x108)([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8], &{([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x19c*0.02)}, ([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x19c*0.02), ([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x1a0*0.013))
  r75 = (*[[cur_presentation_container.0x0+P0*8].0x3b0+v59*8].0x0.0x198)([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8], ([[cur_presentation_container.0x0+P0*8].0x3b0+v59*8]+560))
  if ((v59+1) < (([cur_presentation_container.0x0+P0*8].0x3b8-[cur_presentation_container.0x0+P0*8].0x3b0)>>3)) goto L15 [v59=(v59+1), v60=[cur_presentation_container.0x0+P0*8].0x3b0]
  goto L20
L17:
  r76 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r76 != 14) goto L20
  r77 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1e0)([cur_presentation_container.0x0+P0*8])
  r78 = (*[cur_presentation_container.0x0+P0*8].0x0.0x100)([cur_presentation_container.0x0+P0*8], &{mulps(pos[P1]+48,0.02)}, mulps(pos[P1]+48,0.02))
  r79 = (*[cur_presentation_container.0x0+P0*8].0x0.0xf0)([cur_presentation_container.0x0+P0*8], &{(8.2*(([cur_presentation_container.0x0+P0*8].0x2d4*50.0)*0.04))}, (([cur_presentation_container.0x0+P0*8].0x2d4*50.0)*0.04), (8.2*(([cur_presentation_container.0x0+P0*8].0x2d4*50.0)*0.04)))
  [cur_presentation_container.0x0+P0*8].0x19c = pos[P1]+48
  r80 = rglCombo_label_widget::create_controls([cur_presentation_container.0x0+P0*8])
  goto L20
L18:
  r81 = (*[cur_presentation_container.0x0+P0*8].0x0.0x100)([cur_presentation_container.0x0+P0*8], &{mulps(pos[P1]+48,0.02)}, mulps(pos[P1]+48,0.02))
L19:
  [cur_presentation_container.0x0+P0*8].0x19c = pos[P1]+48
L20:
  r82 = (*[cur_presentation_container.0x0+P0*8].0x2e8.0x2e8.0x0.0x1d8)([cur_presentation_container.0x0+P0*8].0x2e8.0x2e8)
  if (r82 != 8) END
  r83 = rglScrollable_widget::do_updates_for_size_change([cur_presentation_container.0x0+P0*8].0x2e8.0x2e8)
  END
