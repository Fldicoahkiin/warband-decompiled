// 951 overlay_set_container_overlay  Linux
  chk_Overlay(P0)
  if (P1 != -1) goto L1
  r2 = Presentation_container::set_object_container_overlay(cur_presentation_container, &{P0}, &{P1})
  END
L1:
  chk_Overlay(P1)
  r4 = Presentation_container::set_object_container_overlay(cur_presentation_container, &{P0}, &{P1})
  END
