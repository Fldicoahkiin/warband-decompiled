// 1852 prop_instance_get_scale  Windows
  chk_Register(P0)
  chk_Scene_prop_Instance(P1)
  r3 = f_4146c0(&stk2dd0)
  copy64 &pos[P0] <- r3
  pos[P0] = prop[P1].scale
  [P0*64+0xdd1584] = prop[P1].scale.y
  pos[P0]+40 = prop[P1].scale.z
  END
