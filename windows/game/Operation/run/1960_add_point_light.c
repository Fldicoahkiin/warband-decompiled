// 1960 add_point_light  Windows
  if (P0 < 0) END
  if (P1 < 0) END
  if (argc.0x0 != -50) {r11 = f_9de690(mission, (float(P0)/100.0), (float(P1)/100.0)); END}
  r1 = f_9dd6c2(-50)
  if (r1 == 0) END
  r2 = f_9dd753(-50, r1)
  if (game.trigger_meta_mesh == 0) goto L3
  if (((game.trigger_meta_mesh.0x50-game.trigger_meta_mesh.0x4c)>>2) == 0) goto L3
  r3 = operator new(124)
  if (r3 == 0) goto L1
  r4 = f_4fcaa0(r3)
  goto L2
L1:
L2:
  {r4 | 0}.0x70 = (float(P0)/100.0)
  {r4 | 0}.0x74 = (float(P1)/100.0)
  {r4 | 0}.0x4 = game.0x161ac
  {r4 | 0}.0x8 = game.0x161b0
  {r4 | 0}.0xc = game.0x161b4
  {r4 | 0}.0x10 = game.0x161b8
  {r4 | 0}.0x0 = 0
  {r4 | 0}.0x34 = game.0x161bc
  {r4 | 0}.0x38 = game.0x161c0
  {r4 | 0}.0x3c = game.0x161c4
  {r4 | 0}.0x40 = game.0x161c8
  {r4 | 0}.0x14 = {r4 | 0}.0x4
  {r4 | 0}.0x18 = {r4 | 0}.0x8
  {r4 | 0}.0x1c = {r4 | 0}.0xc
  {r4 | 0}.0x20 = {r4 | 0}.0x10
  r5 = f_53daf0({r4 | 0})
  r6 = f_450250(game.trigger_meta_mesh.0x4c.0x0, {r4 | 0})
  END
L3:
  if (r2 < 0) END
  if (r1.0x2d4 == 0) END
  r7 = operator new(124)
  if (r7 == 0) goto L4
  r8 = f_4fcaa0(r7)
  goto L5
L4:
L5:
  {r8 | 0}.0x70 = (float(P0)/100.0)
  {r8 | 0}.0x74 = (float(P1)/100.0)
  {r8 | 0}.0x4 = game.0x161ac
  {r8 | 0}.0x8 = game.0x161b0
  {r8 | 0}.0xc = game.0x161b4
  {r8 | 0}.0x10 = game.0x161b8
  {r8 | 0}.0x0 = 0
  {r8 | 0}.0x34 = game.0x161bc
  {r8 | 0}.0x38 = game.0x161c0
  {r8 | 0}.0x3c = game.0x161c4
  {r8 | 0}.0x40 = game.0x161c8
  {r8 | 0}.0x14 = {r8 | 0}.0x4
  {r8 | 0}.0x18 = {r8 | 0}.0x8
  {r8 | 0}.0x1c = {r8 | 0}.0xc
  {r8 | 0}.0x20 = {r8 | 0}.0x10
  r9 = f_53daf0({r8 | 0})
  r10 = f_53ecb0(r1.0x2d4, &{r2}, {r8 | 0})
  END
