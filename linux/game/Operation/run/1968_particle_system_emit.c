// 1968 particle_system_emit  Linux
  chk_particle_system(P0)
  r2 = f_9dd6c2(ctx.0x0)
  if (r2 == 0) END
  r3 = f_9dd753(ctx.0x0)
  if (r3 < 0) goto L1
  if (r2.0x338 == 0) END
  r4 = rglSkeleton::get_particle_system_by_tag(r2.0x338, &{r3}, &{P0})
  goto L2
L1:
  r5 = (*r2.0x0.0x100)(r2, P0)
  if (r5 < 0) goto L2
L2:
  if ({r4 | 0 | [r2.0x318+r5*8]} == 0) END
  {r4 | 0 | [r2.0x318+r5*8]}.0xfc = ({r4 | 0 | [r2.0x318+r5*8]}.0xfc&-2)
  {r4 | 0 | [r2.0x318+r5*8]}.0x1b8 = 0
  {r4 | 0 | [r2.0x318+r5*8]}.0x1b4 = P1
  {r4 | 0 | [r2.0x318+r5*8]}.0x1b0 = P1
  END
