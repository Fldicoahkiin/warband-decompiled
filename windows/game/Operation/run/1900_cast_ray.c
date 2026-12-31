// 1900 cast_ray  Windows
  chk_Register(P1)
  chk_Register(P2)
  if (P3 <= 0) goto L1
L1:
  r3 = rglVec3::scale(&pos+16[P2], &stka90, &{{1e+07 | (float(P3)/float(fixed_point_multiplier))}})
  r4 = f_410ab0(&{pos[P2]+48}, &stk1d8, r3)
  r5 = f_435660(&stk1610, 0.0001, &stk10c, &stk1d8)
  r6 = f_4146c0(&stk3010)
  r7 = rglCapsule::set_frame(&stk1610, r6)
  r8 = Statement_block::~Statement_block(&stk4e4, 36, 1, 0x4692f0)
  if (g_dd9b8c <= 0) goto L2
  r9 = deque::back(0xdd9b70)
  if (r9.0x0 != 6) goto L2
  goto L3
L2:
L3:
  if ({map_scene | mission.scene} == 0) RET 0
  r10 = f_435fb0(&stk10c, &stk1d8, (P4|0x1200100), &stkc910, &stkb8)
  if (stkb8 <= 0) goto L7
  v11 := 0
  v15 := 1e+09
  v16 := 0
  v17 := 0
  v18 := 0
L4: (loop)
  r19 = rgl_intersect_bodies([esp+v11*4+0xc910], &stk1610, 1, &stk4e4)
  if (r19 == 0) goto L6
  r20 = rglVec3::subtract(&{stk4f4}, &stk4a0, &stk10c)
  r21 = rglVec3::normalize(&stk4a0)
  if (v15 <= r21) goto L5
  pos[P1]+48 = stk4f4
  [P1*64+0xdd15a4] = stk4f8
  [P1*64+0xdd15a8] = stk4fc
  [P1*64+0xdd15ac] = stk500
  r22 = std::vector<rglMesh*, std::allocator<rglMesh*>>::push_back(&stk1720)
  copy48 &pos[P1] <- r22
  pos[P1]+16 = stk4e4
  [P1*64+0xdd1584] = stk4e8
  [P1*64+0xdd1588] = stk4ec
  [P1*64+0xdd158c] = stk4f0
  r23 = rglMat3::ortogonalize(&pos[P1])
  goto L6
L5:
L6:
  if ((v16+1) < stkb8) goto L4 [v11=(v16+1), v15={v15 | r21}, v16=(v16+1), v17={v17 | 1}, v18={v18 | [esp+v11*4+0xc910]}]
L7:
  OUT -1
  if ({0 | {v18 | [esp+v11*4+0xc910]}} == 0) RET {0 | {v17 | 1}}
  if ({0 | {v18 | [esp+v11*4+0xc910]}}.0xc < 0) RET {0 | {v17 | 1}}
  r24 = f_4195e0({map_scene | mission.scene}, {0 | {v18 | [esp+v11*4+0xc910]}}.0xc)
  if (r24 == 0) RET {0 | {v17 | 1}}
  if (r24.0x10 != 12) RET {0 | {v17 | 1}}
  OUT r24.0xc
  RET {0 | {v17 | 1}}
