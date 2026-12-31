// 1863 prop_instance_get_animation_target_position  Windows
  chk_Scene_prop_Instance(P1)
  chk_Register(P0)
  if (mission == 0) END
  copy64 &pos[P0] <- &prop[P1].animate_target_position
  END
