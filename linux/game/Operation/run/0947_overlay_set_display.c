// 947 overlay_set_display  Linux
  chk_Overlay(P0)
  if (P1 != 0) {r3 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1c0)([cur_presentation_container.0x0+P0*8], e_rsi, [cur_presentation_container.0x0+P0*8].0x0); END}
  r2 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1b8)([cur_presentation_container.0x0+P0*8], e_rsi, [cur_presentation_container.0x0+P0*8].0x0)
  END
