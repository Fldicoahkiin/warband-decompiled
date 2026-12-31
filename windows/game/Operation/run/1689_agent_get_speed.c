// 1689 agent_get_speed  Windows
  chk_Register(P0)
  chk_Agent(P1)
  r3 = rglVec3::set(&stk9e0, &agent[P1].0x2bc, &agent[P1].0x2c0, &{0.0})
  pos[P0]+48 = r3.0x0
  [P0*64+0xdd15a4] = r3.0x4
  [P0*64+0xdd15a8] = r3.0x8
  [P0*64+0xdd15ac] = r3.0xc
  END
