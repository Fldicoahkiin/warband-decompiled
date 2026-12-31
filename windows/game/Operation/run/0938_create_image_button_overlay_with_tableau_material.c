// 938 create_image_button_overlay_with_tableau_material  Windows
  if (cur_presentation_container == 0) END
  if (P1 == -1) goto L1
  chk_Mesh(P1)
L1:
  chk_Tableau(P2)
  r3 = Presentation_container::add_image_button_object_with_tableau_material(cur_presentation_container, P1, P2, P3)
  OUT r3
  END
