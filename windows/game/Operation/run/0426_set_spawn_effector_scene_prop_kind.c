// 426 set_spawn_effector_scene_prop_kind  Windows
  chk_Team(P0)
  if (P1 == -1) {[mission+P0*4+1008] = P1; END}
  chk_Scene_prop(P1)
  [mission+P0*4+1008] = P1
  END
