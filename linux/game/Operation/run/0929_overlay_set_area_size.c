// 929 overlay_set_area_size  Linux
  chk_Overlay(P0)
  r2 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8], e_rsi, [cur_presentation_container.0x0+P0*8].0x0, P0)
  if (r2 != 8) END
  r3 = rglScrollable_widget::presentation_set_scroll_area_size([cur_presentation_container.0x0+P0*8], &pos+48[P1])
  r4 = (*[cur_presentation_container.0x0+P0*8].0x2e8.0x2e8.0x0.0x1d8)([cur_presentation_container.0x0+P0*8].0x2e8.0x2e8, e_rsi, [cur_presentation_container.0x0+P0*8].0x2e8.0x2e8.0x0, P0)
  if (r4 != 8) END
  r5 = rglScrollable_widget::do_updates_for_size_change([cur_presentation_container.0x0+P0*8].0x2e8.0x2e8)
  END
