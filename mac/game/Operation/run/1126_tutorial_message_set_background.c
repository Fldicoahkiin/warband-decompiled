// 1126 tutorial_message_set_background  macOS
  if (P0 == 0) {r5 = rglMesh::clear(&rgl_window_manager+0x46a0); END}
  r1 = rglResource_manager::get_mesh(&rgl_rm, &{str("white_plane")})
  r2 = rglMesh::clear(&rgl_window_manager+0x46a0)
  if (r1 == 0) END
  r3 = rglMesh::add_mesh_aux(&rgl_window_manager+0x46a0, r1, &{0x3f800000}, -1, -1, 0)
  rgl_window_manager+0x47f0 = r1.0x150
  r4 = f_1009b95d2(&rgl_window_manager+0x46a0, 0xaa000000)
  END
