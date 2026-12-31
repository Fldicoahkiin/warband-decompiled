// 1826 agent_is_in_line_of_sight  Linux
  chk_Agent(P0)
  chk_Register(P1)
  if (agent[P0].0x138 == 0) goto L1
  goto L2
L1:
L2:
  r3 = Agent::check_ray_intersection(((P0&15)*0x94c0+[mission.agents.raw[32]+(P0>>4)*8]), &{&vtable for rglCapsule+0x10}, &stk104e0, 0)
  RET (r3 == 0)
