// 2076 agent_get_bone_position  macOS
  chk_Agent(P1)
  if (P3 == 0) goto L2
  if (agent[P1].entity.0x338.0x8c != 0) goto L1
  r2 = rglSkeleton::setup_frames_dynamic(agent[P1].entity.0x338)
L1:
  r3 = rglMatrix_frame::transform_to_parent(&stk10260, &agent[P1].scaled_frame.s.x)
  copy64 &pos[P0] <- &stk10260
  END
L2:
  if (agent[P1].entity.0x338.0x8c != 0) goto L3
  r4 = rglSkeleton::setup_frames_dynamic(agent[P1].entity.0x338)
L3:
  copy64 &pos[P0] <- (agent[P1].entity.0x338.0x8+P2*584+136)
  END
