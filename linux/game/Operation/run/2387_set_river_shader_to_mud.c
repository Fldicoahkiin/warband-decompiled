// 2387 set_river_shader_to_mud  Linux
  if (mission == 0) goto L4
  if (mission.0xd800 == 0) goto L3
  r1 = rglResource_manager::get_material(&rgl_rm, &{str("river_mud")})
  if (rgl_rm+0x590 != 0) goto L1
  r2 = rglResource_manager::get_material(&rgl_rm, &{str("default")})
  rgl_rm+0x590 = r2
L1:
  if (r1 == rgl_rm+0x590) goto L2
  r3 = rglMesh::set_material(mission.0xd800, r1)
  END
L2:
  r4 = rglIO_text_stream::operator<<(&rgl_log, "
Warning: Could not change river material!
")
  END
L3:
  r5 = rglIO_text_stream::operator<<(&rgl_log, "
Warning: Could not change river material!
")
  END
L4:
  r6 = rglIO_text_stream::operator<<(&rgl_log, "
Warning: Could not change river material!
")
  END
