// 1881 prop_instance_play_sound  Linux
  chk_Scene_prop_Instance(P0)
  chk_Sound(P1)
  r3 = Mission_object::make_sound(((P0&15)*696+[mission.0xd9b0+(P0>>4)*8]), 1, P1, P2)
  END
