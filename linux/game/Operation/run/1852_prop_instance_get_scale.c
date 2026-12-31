// 1852 prop_instance_get_scale  Linux
  chk_Register(P0)
  chk_Scene_prop_Instance(P1)
  pos[P0] = 0x3f800000
  pos[P0]+4 = 0
  pos[P0]+8 = 0
  pos[P0]+16 = 0
  pos[P0]+20 = 0x3f800000
  pos[P0]+24 = 0
  pos[P0]+32 = 0
  pos[P0]+36 = 0
  pos[P0]+40 = 0x3f800000
  pos[P0]+48 = 0
  pos[P0]+52 = 0
  pos[P0]+56 = 0
  pos[P0] = prop[P1].scale
  pos[P0]+20 = prop[P1].scale.y
  pos[P0]+40 = prop[P1].scale.z
  END
