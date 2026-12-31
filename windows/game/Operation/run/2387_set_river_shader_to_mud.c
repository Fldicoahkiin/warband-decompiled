// 2387 set_river_shader_to_mud  Windows
  if (mission == 0) goto L3
  if (mission.0xc640 == 0) goto L2
  r1 = rglResource_manager::get_material(&rgl_rm, &{str("river_mud")})
  r2 = rglResource_manager::get_default_material(&rgl_rm)
  if (r1 == r2) goto L1
  r3 = rglMesh::set_material(mission.0xc640, r1)
  END
L1:
  r4 = (*rgl_log.0x28)(&rgl_log, "
Warning: Could not change river material!
")
  END
L2:
  r5 = (*rgl_log.0x28)(&rgl_log, "
Warning: Could not change river material!
")
  END
L3:
  r6 = (*rgl_log.0x28)(&rgl_log, "
Warning: Could not change river material!
")
  END
