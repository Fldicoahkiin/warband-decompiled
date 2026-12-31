// 1891 replace_scene_items_with_scene_props  Windows
  chk_Item_Kind(P0)
  chk_Scene_prop(P1)
  if (argc.0x0 == -19) {r4 = Mission::replace_scene_items_with_scene_props(mission, P0, P1); END}
  if (argc.0x0 != -20) END
  r3 = Mission::replace_scene_items_with_scene_props(mission, P0, P1)
  END
