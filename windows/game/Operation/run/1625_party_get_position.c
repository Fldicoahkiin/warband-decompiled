// 1625 party_get_position  Windows
  chk_Register(P0)
  chk_Party(P1)
  r3 = std::vector<rglMesh*, std::allocator<rglMesh*>>::push_back(&stk1870)
  copy48 &pos[P0] <- r3
  pos[P0]+16 = party[P1].u1[2]
  [P0*64+0xdd1584] = party[P1].u1[3]
  [P0*64+0xdd1588] = 0.0
  r4 = rglMat3::ortogonalize(&pos[P0])
  pos[P0]+48 = party[P1].position
  [P0*64+0xdd15a4] = party[P1].position.y
  [P0*64+0xdd15a8] = party[P1].u1
  [P0*64+0xdd15ac] = party[P1].u1[1]
  END
