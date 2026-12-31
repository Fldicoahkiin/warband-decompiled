// 2076 agent_get_bone_position  Windows
  chk_Agent(P1)
  if (P3 == 0) goto L1
  r2 = f_4accb0(agent[P1].entity.0x2d4, &{P2})
  r3 = rglMatrix_frame::transform_to_parent(&agent[P1].0x84, &stk30d0, r2)
  copy64 &pos[P0] <- r3
  END
L1:
  r4 = f_4accb0(agent[P1].entity.0x2d4, &{P2})
  copy64 &pos[P0] <- r4
  END
