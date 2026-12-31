// 701 init_position  macOS
  chk_Register(P0)
  pos[P0] = 0x3f800000
  pos[P0]+8 = 0
  pos[P0]+16 = 0x3f80000000000000
  pos[P0]+24 = 0
  pos[P0]+32 = 0
  pos[P0]+40 = 0x3f800000
  pos[P0]+48 = 0
  pos[P0]+56 = 0
  END
