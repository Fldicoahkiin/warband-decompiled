// 1863 prop_instance_get_animation_target_position  macOS
  chk_Scene_prop_Instance(P1)
  chk_Register(P0)
  if (mission == 0) END
  copy48 &pos+16[P0] <- &prop[P1].animate_target_position.fwd.x
  copy16 &pos[P0] <- &prop[P1].animate_target_position
  END
