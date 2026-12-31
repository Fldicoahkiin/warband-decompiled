// 1709 agent_get_look_position  Windows
  chk_Register(P0)
  chk_Agent(P1)
  r3 = std::vector<rglMesh*, std::allocator<rglMesh*>>::push_back(&stk2350)
  copy48 &pos[P0] <- r3
  pos[P0]+48 = agent[P1].position.x
  [P0*64+0xdd15a4] = agent[P1].0x44
  [P0*64+0xdd15a8] = agent[P1].0x48
  [P0*64+0xdd15ac] = agent[P1].0x4c
  if (agent[P1].entity == 0) END
  r4 = f_46cd20(&agent[P1].0x61b4, &stk840)
  pos[P0]+16 = r4.0x0
  [P0*64+0xdd1584] = r4.0x4
  [P0*64+0xdd1588] = r4.0x8
  [P0*64+0xdd158c] = r4.0xc
  r5 = rglMat3::ortogonalize(&pos[P0])
  END
