// 1994 cur_tableau_add_map_icon  macOS
  chk_Map_Icon(P0)
  chk_Register(P1)
  if (tableau_manager+0x20 == tableau_manager+0x18) END
  if (P2 == 0) goto L1
  goto L2
L1:
L2:
  r3 = rglScene::add_entity(tableau_manager+0x20.-0x8, 9)
  r4 = rglResource_manager::get_mesh(&rgl_rm, (map_icons+P0*360+160))
  r5 = rglMesh::create_reference_copy(r4)
  if ({(float(P2)/float(fixed_point_multiplier)) | 1.0} < 0.99999) goto L3
  if (1.00001 > {(float(P2)/float(fixed_point_multiplier)) | 1.0}) goto L4
L3:
  r6 = rglMesh::scale_vertices(r5, {(float(P2)/float(fixed_point_multiplier)) | 1.0})
L4:
  r7 = std::vector<rglMesh*, std::allocator<rglMesh*>>::push_back(r3, r5)
  copy64 (r3+104) <- &pos[P1]
  END
