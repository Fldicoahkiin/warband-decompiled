// 913 create_image_button_overlay  Windows
  if (cur_presentation_container == 0) END
  chk_Mesh(P1)
  chk_Mesh(P2)
  r3 = Presentation_container::add_image_button_object(cur_presentation_container, P1, P2)
  OUT r3
  END
