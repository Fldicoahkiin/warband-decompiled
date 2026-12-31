// 926 overlay_set_position  Windows
  chk_Overlay(P0)
  chk_Register(P1)
  r3 = Presentation_container::set_object_position(cur_presentation_container, P0, &pos+48[P1])
  END
