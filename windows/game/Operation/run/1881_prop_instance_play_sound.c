// 1881 prop_instance_play_sound  Windows
  chk_Scene_prop_Instance(P0)
  chk_Sound(P1)
  r3 = Mission_object::make_sound(prop[P0], 1, P1, P2)
  END
