// 1833 scene_spawned_item_get_instance  Windows
  chk_Item_Kind(P1)
  r2 = Mission::get_instance_of_scene_spawned_item(mission, P1, P2)
  if (r2 < 0) RET 0
  OUT r2
  END
