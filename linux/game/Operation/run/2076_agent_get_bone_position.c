// 2076 agent_get_bone_position  Linux
  chk_Agent(P1)
  if (P3 == 0) goto L2
  if (agent[P1].entity.0x338.0x8c != 0) goto L1
  r2 = rglSkeleton::setup_frames(agent[P1].entity.0x338)
L1:
  r3 = rglMatrix_frame::transform_to_parent(&stk108a0, &agent[P1].scaled_frame.s.x)
  copy64 &pos[P0] <- &stk108a0
  END
L2:
  if (agent[P1].entity.0x338.0x8c != 0) {copy64 &pos[P0] <- (P2*584+agent[P1].entity.0x338.0x8+136); END}
  r4 = rglSkeleton::setup_frames(agent[P1].entity.0x338)
  copy64 &pos[P0] <- (P2*584+agent[P1].entity.0x338.0x8+136)
  END
