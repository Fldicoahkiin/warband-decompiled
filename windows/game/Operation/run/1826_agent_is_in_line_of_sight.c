// 1826 agent_is_in_line_of_sight  Windows
  chk_Agent(P0)
  chk_Register(P1)
  r3 = f_411190(&stk1698)
  if (agent[P0].0x12c == 0) goto L1
  goto L2
L1:
L2:
  r4 = f_448fb0(&stk1698, &{agent[P0].position.x}, &{pos[P1]+48}, 0.05)
  r5 = Agent::check_ray_intersection(&stk1698, &stkaf0, 0)
  RET (r5 == 0)
