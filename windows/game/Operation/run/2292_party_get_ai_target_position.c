// 2292 party_get_ai_target_position  Windows
  chk_Register(P0)
  chk_Party(P1)
  r3 = f_4146c0(&stk2f50)
  copy64 &pos[P0] <- r3
  pos[P0]+48 = party[P1].initial_position
  [P0*64+0xdd15a4] = party[P1].initial_position.y
  END
