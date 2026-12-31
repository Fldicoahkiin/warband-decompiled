// 1851 prop_instance_get_starting_position  Windows
  chk_Register(P0)
  chk_Scene_prop_Instance(P1)
  copy64 &pos[P0] <- &prop[P1].starting_position
  END
