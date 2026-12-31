// 2292 party_get_ai_target_position  macOS
  chk_Register(P0)
  chk_Party(P1)
  pos[P0] = 0x3f800000
  pos[P0]+8 = 0
  pos[P0]+16 = 0x3f80000000000000
  pos[P0]+24 = 0
  pos[P0]+32 = 0
  pos[P0]+40 = 0x3f800000
  pos[P0]+48 = 0
  pos[P0]+56 = 0
  pos[P0]+48 = party[P1].initial_position
  END
