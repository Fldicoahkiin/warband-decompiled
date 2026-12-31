// 1799 get_scene_boundaries  macOS
  chk_Register(P0)
  chk_Register(P1)
  pos[P0] = 0x3f800000
  pos[P0]+8 = 0
  pos[P0]+16 = 0x3f80000000000000
  pos[P0]+24 = 0
  pos[P0]+32 = 0
  pos[P0]+40 = 0x3f800000
  pos[P0]+48 = 0
  pos[P0]+56 = 0
  pos[P1] = 0x3f800000
  pos[P1]+8 = 0
  pos[P1]+16 = 0x3f80000000000000
  pos[P1]+24 = 0
  pos[P1]+32 = 0
  pos[P1]+40 = 0x3f800000
  pos[P1]+48 = 0
  pos[P1]+56 = 0
  pos[P0]+48 = mission.0xd790
  pos[P1]+48 = mission.0xd798
  END
