// 426 set_spawn_effector_scene_prop_kind  Linux
  chk_Team(P0)
  if (P1 == -1) {[mission+P0*4+0x42c] = P1; END}
  chk_Scene_prop(P1)
  [mission+P0*4+0x42c] = P1
  END
