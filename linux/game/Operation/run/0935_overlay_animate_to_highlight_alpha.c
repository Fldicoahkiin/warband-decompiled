// 935 overlay_animate_to_highlight_alpha  Linux
  chk_Overlay(P0)
  r2 = (*[cur_presentation_container.0x0+P0*8].0x0.0x68)([cur_presentation_container.0x0+P0*8], (P2*0x1000000), (P2*0x1000000), [cur_presentation_container.0x0+P0*8].0x0, (float(P1)/1000.0))
  t3 = ((float((rgl_cur_msec[cur_presentation_container.0x20*8]-cur_presentation_container.0x28))/100000.0)+(float(P1)/1000.0))
  cur_presentation_container.0x30 = max(cur_presentation_container.0x30,(t3+1.0))
  END
