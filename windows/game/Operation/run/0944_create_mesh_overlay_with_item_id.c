// 944 create_mesh_overlay_with_item_id  Windows
  if (cur_presentation_container == 0) END
  chk_Item_Kind(P1)
  r2 = Presentation_container::add_mesh_object_with_item_id(cur_presentation_container, P1)
  OUT r2
  END
