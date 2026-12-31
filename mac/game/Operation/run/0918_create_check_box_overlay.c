// 918 create_check_box_overlay  macOS
  if (cur_presentation_container == 0) END
  chk_Mesh(P1)
  chk_Mesh(P2)
  r3 = Presentation_container::add_image_button_object(cur_presentation_container, P1, P2)
  [cur_presentation_container.0x0+r3*8].0x31c = 1
  OUT r3
  END
