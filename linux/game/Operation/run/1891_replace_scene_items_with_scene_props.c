// 1891 replace_scene_items_with_scene_props  Linux
  chk_Item_Kind(P0)
  chk_Scene_prop(P1)
  if (unsigned((ctx.0x0+20)) > 1) END
  r3 = Mission::replace_scene_items_with_scene_props(mission, P0, P1)
  END
