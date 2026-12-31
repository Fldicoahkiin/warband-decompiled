// 1968 particle_system_emit  macOS
  chk_particle_system(P0)
  r2 = f_9dd6c2(ctx.0x0)
  if (r2 == 0) END
  r3 = f_9dd753(ctx.0x0)
  if (r3 < 0) goto L4
  if (r2.0x338 == 0) END
  r4 = (*[r2.0x338.0x8+r3*584].0x10)((r2.0x338.0x8+r3*584), &stk10260, &stk260, P0)
  if (stk10260 < 0) goto L3
  if (stk260 == 0) goto L1
  if ([r2.0x338.0x8+r3*584+520].0x0.0x50 == [r2.0x338.0x8+r3*584+520].0x0.0x48) goto L3
  goto L2
L1:
  if ([r2.0x338.0x8+r3*584+504] == [r2.0x338.0x8+r3*584+496]) goto L3
L2:
  goto L5
L3:
  goto L6
L4:
  r5 = (*r2.0x0.0x100)(r2, P0)
  if (r5 < 0) END
L5:
  t6 = [{{[r2.0x338.0x8+r3*584+520].0x0.0x48.0x0 | [r2.0x338.0x8+r3*584+496].0x0}.0x238 | r2.0x318}+{stk10260 | r5}*8]
L6:
  if ({0 | t6} == 0) END
  {0 | t6}.0xfc = ({0 | t6}.0xfc&-2)
  {0 | t6}.0x1b4 = P1
  {0 | t6}.0x1b0 = P1
  {0 | t6}.0x1b8 = 0
  END
