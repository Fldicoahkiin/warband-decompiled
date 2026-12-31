// 952 overlay_set_additional_render_height  macOS
  chk_Overlay(P0)
  if (unsigned((P1+99)) > 0x449) END
  r2 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8], e_rsi, e_rdx, (P1+99), float(P1))
  [cur_presentation_container.0x0+P0*8].0x310 = float(P1)
  END
