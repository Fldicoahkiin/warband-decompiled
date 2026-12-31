// 911 create_mesh_overlay  Windows
  if (cur_presentation_container == 0) END
  chk_Mesh(P1)
  r2 = Presentation_container::add_mesh_object(cur_presentation_container, P1)
  OUT r2
  END
