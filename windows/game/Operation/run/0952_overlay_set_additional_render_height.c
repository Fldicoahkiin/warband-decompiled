// 952 overlay_set_additional_render_height  Windows
  chk_Overlay(P0)
  if (float(P1) < -99.0) END
  if (float(P1) >= 999.0) END
  r2 = f_543d00(cur_presentation_container, &{P0}, &{float(P1)})
  END
