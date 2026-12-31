// 1642 party_set_ai_target_position  Windows
  chk_Party(P0)
  chk_Register(P1)
  party[P0].initial_position = pos[P1]+48
  party[P0].initial_position.y = [P1*64+0xdd15a4]
  END
