// 946 overlay_get_position  Linux
  chk_Overlay(P1)
  chk_Register(P0)
  pos[P0]+48 = [cur_presentation_container.0x0+P1*8].0x1a4
  pos[P0]+56 = 0
  pos[P0]+52 = [cur_presentation_container.0x0+P1*8].0x1a8
  END
