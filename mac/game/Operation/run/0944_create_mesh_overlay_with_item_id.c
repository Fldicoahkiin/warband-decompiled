// 944 create_mesh_overlay_with_item_id  macOS
  if (cur_presentation_container == 0) END
  chk_Item_Kind(P1)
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
  r8 = Item::create_item_meta_mesh(&{P1}, game.player_troop_no, 0.088)
  if (r8 == 0) goto L5
  v10 := r2
  v11 := 0
L3: (loop)
  if (((r8.0x50-r8.0x48)>>3) <= v11) goto L4
  r15 = rglMesh::translate_vertices([r8.0x48+v11*8], &{0})
  r16 = (*v10.0x0.0x130)(v10, (v11+(unsigned(v11) <= 3 ? 0 : (-(v11 == 4)+3))+1), [r8.0x48+v11*8], (unsigned(v11) <= 3 ? 0 : (-(v11 == 4)+3)))
  [v10+v11+(unsigned(v11) <= 3 ? 0 : (-(v11 == 4)+3))+537] = 1
  [v10+v11*8+(unsigned(v11) <= 3 ? 0 : (-(v11 == 4)+3))*8+464].0x2b0 = ([v10+v11*8+(unsigned(v11) <= 3 ? 0 : (-(v11 == 4)+3))*8+464].0x2b0+2.0)
  [r8.0x48+v11*8] = 0
  if (unsigned(v11) < 5) goto L3 [v11=(v11+1)]
L4:
  r17 = rglMeta_mesh::~rglMeta_mesh(r8)
L5:
  r18 = (*{r2 | v10}.0x0.0x48)({r2 | v10})
  {r2 | v10}.0x198 = 0
  if (cur_presentation_container.0x40 < 0) goto L6
  goto L7
L6:
L7:
  r19 = (*phi_rdi.0x0.0x1e8)(phi_rdi, {r2 | v10})
  if (cur_presentation_container.0x8 >= cur_presentation_container.0x10) goto L8
  cur_presentation_container.0x8.0x0 = {r2 | v10}
  cur_presentation_container.0x8 = (cur_presentation_container.0x8+8)
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000)>>32)
  END
L8:
  r20 = f_100934e50(cur_presentation_container, &{{r2 | v10}})
  OUT ((cur_presentation_container.0x8*0x20000000+cur_presentation_container.0x0*-0x20000000-0x100000000)>>32)
  END
