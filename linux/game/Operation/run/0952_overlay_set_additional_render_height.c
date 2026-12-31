// 952 overlay_set_additional_render_height  Linux
  chk_Overlay(P0)
  if (float(P1) < -99.0) END
  if (999.0 <= float(P1)) END
  r2 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8], e_rsi, [cur_presentation_container.0x0+P0*8].0x0, P0, 999.0)
  if (r2 == 8) {[cur_presentation_container.0x0+P0*8].0x310 = float(P1); END}
  [cur_presentation_container.0x0+P0*8].0x310 = float(P1)
  END
