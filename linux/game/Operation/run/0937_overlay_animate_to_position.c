// 937 overlay_animate_to_position  Linux
  chk_Overlay(P0)
  chk_Register(P2)
  r3 = (*[cur_presentation_container.0x0+P0*8].0x0.0x78)([cur_presentation_container.0x0+P0*8], &pos+48[P2], &pos+48[P2], [cur_presentation_container.0x0+P0*8].0x0, (float(P1)/1000.0))
  t4 = ((float((rgl_cur_msec[cur_presentation_container.0x20*8]-cur_presentation_container.0x28))/100000.0)+(float(P1)/1000.0))
  cur_presentation_container.0x30 = max(cur_presentation_container.0x30,(t4+1.0))
  END
