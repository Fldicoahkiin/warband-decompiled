// 1126 tutorial_message_set_background  Linux
  if (P0 != 0) goto L1
  r1 = rglMesh::clear(&rgl_window_manager+0x46a0)
  END
L1:
  r2 = rglResource_manager::get_mesh(&rgl_rm, &{str("white_plane")})
  r3 = rglWindow_manager::set_tutorial_message_bg(&rgl_window_manager, r2)
  END
