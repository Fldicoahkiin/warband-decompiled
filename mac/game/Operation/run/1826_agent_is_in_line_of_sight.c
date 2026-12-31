// 1826 agent_is_in_line_of_sight  macOS
  chk_Agent(P0)
  chk_Register(P1)
  r3 = f_100900a00(&{&vtable for rglCapsule+0x10}, &name, 0x100b4d7b8, pos[P1]+60, agent[P0].position.x, agent[P0].position.w, (agent[P0].position.z+[(agent[P0].0x138 == 0)*4+0x100b4d7b8]), (pos[P1]+56+0.1))
  r4 = (*stk260.0x60)(&stk260)
  r5 = f_100a3d8f0(mission.scene, r3, r4, 0, &stk10260, &stk10430)
  if (stk10430 <= 0) RET (0 == 0)
  v7 := stk10430
  v8 := 0
L1: (loop)
  if (([rbp+v8*8-0x10260].0xc & 0x8002) != 0) goto L2
  r10 = rgl_intersect_parts(&stk260, [rbp+v8*8-0x10260], 1, &stk10300, &{0})
  if (stk10398 != 0) RET (stk10398 == 0)
  goto L2
L2:
  if ((v8+1) < {v7 | stk10430}) goto L1 [v7={v7 | stk10430}, v8=(v8+1)]
  RET (0 == 0)
