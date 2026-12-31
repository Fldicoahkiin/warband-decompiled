// 427 set_spawn_effector_scene_prop_id  Linux
  if (unsigned(P0) > 19) END
  if (P1 != -1) goto L1
  [mission+P0*4+0x44c] = P1
  END
L1:
  chk_Scene_prop_Instance(P1)
  [mission+P0*4+0x44c] = P1
  END
