// 427 set_spawn_effector_scene_prop_id  Windows
  if (P0 < 0) END
  if (P0 >= 20) END
  if (P1 == -1) {[mission+P0*4+0x410] = P1; END}
  chk_Scene_prop_Instance(P1)
  [mission+P0*4+0x410] = P1
  END
