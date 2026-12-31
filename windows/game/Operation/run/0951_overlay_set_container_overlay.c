// 951 overlay_set_container_overlay  Windows
  chk_Overlay(P0)
  if (P1 == -1) {r4 = Presentation_container::set_object_container_overlay(cur_presentation_container, &{P0}, &{P1}); END}
  chk_Overlay(P1)
  r3 = Presentation_container::set_object_container_overlay(cur_presentation_container, &{P0}, &{P1})
  END
