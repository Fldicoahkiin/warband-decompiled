// 1710 agent_get_position  Windows
  chk_Register(P0)
  chk_Agent(P1)
  if (agent[P1].entity == 0) goto L1
  copy64 &pos[P0] <- (agent[P1].entity+88)
  END
L1:
  r3 = std::vector<rglMesh*, std::allocator<rglMesh*>>::push_back(&stk2ad0)
  copy48 &pos[P0] <- r3
  pos[P0]+48 = agent[P1].position.x
  [P0*64+0xdd15a4] = agent[P1].0x44
  [P0*64+0xdd15a8] = agent[P1].0x48
  [P0*64+0xdd15ac] = agent[P1].0x4c
  END
