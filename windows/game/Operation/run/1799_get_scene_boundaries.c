// 1799 get_scene_boundaries  Windows
  chk_Register(P0)
  chk_Register(P1)
  r3 = f_4146c0(&stk2e90)
  copy64 &pos[P0] <- r3
  r4 = f_4146c0(&stk2f10)
  copy64 &pos[P1] <- r4
  pos[P0]+48 = mission.0xc5d4
  [P0*64+0xdd15a4] = mission.0xc5d8
  pos[P1]+48 = mission.0xc5dc
  [P1*64+0xdd15a4] = mission.0xc5e0
  END
