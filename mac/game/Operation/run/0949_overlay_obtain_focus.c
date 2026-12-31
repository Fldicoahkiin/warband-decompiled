// 949 overlay_obtain_focus  macOS
  chk_Overlay(P0)
  r2 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r2 == 6) {r5 = (*[cur_presentation_container.0x0+P0*8].0x0.0x170)([cur_presentation_container.0x0+P0*8]); END}
  r3 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r3 != 7) END
  r4 = (*[cur_presentation_container.0x0+P0*8].0x0.0x170)([cur_presentation_container.0x0+P0*8])
  END
