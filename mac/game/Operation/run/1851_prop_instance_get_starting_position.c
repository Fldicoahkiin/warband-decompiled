// 1851 prop_instance_get_starting_position  macOS
  chk_Register(P0)
  chk_Scene_prop_Instance(P1)
  copy48 &pos+16[P0] <- &prop[P1].starting_position.fwd.x
  copy16 &pos[P0] <- &prop[P1].starting_position
  END
