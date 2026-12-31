// 1812 scene_prop_get_visibility  macOS
  chk_Scene_prop_Instance(P1)
  if (prop[P1].entity.0x170 != 0) {OUT 1; END}
  OUT 0
  END
