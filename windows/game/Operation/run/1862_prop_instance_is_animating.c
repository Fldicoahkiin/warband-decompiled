// 1862 prop_instance_is_animating  Windows
  chk_Scene_prop_Instance(P1)
  if (mission == 0) END
  if (prop[P1].animate_state < 0) {OUT 0; END}
  OUT 1
  END
