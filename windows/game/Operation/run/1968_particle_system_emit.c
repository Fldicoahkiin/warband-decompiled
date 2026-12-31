// 1968 particle_system_emit  Windows
  chk_particle_system(P0)
  r2 = f_9dd6c2(argc.0x0)
  if (r2 == 0) END
  r3 = f_9dd753(argc.0x0)
  if (r3 < 0) goto L1
  if (r2.0x2d4 == 0) END
  r4 = rglSkeleton::get_particle_system_by_tag(r2.0x2d4, &{r3}, &{P0})
  goto L2
L1:
  r5 = (*r2.0x0.0x7c)(r2, P0)
  if (r5 < 0) END
L2:
  if ({r4 | [r2.0x2c4+r5*4]} == 0) END
  r6 = f_449080({r4 | [r2.0x2c4+r5*4]}, P1)
  END
