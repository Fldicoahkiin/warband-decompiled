// 928 overlay_set_boundaries  macOS
  chk_Overlay(P0)
  r2 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r2 == 2) goto L1
  r3 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r3 != 3) END
L1:
  [cur_presentation_container.0x0+P0*8].0x308 = (float(P1)/float(fixed_point_multiplier))
  [cur_presentation_container.0x0+P0*8].0x30c = (float(P2)/float(fixed_point_multiplier))
  if ((float(P1)/float(fixed_point_multiplier)) <= [cur_presentation_container.0x0+P0*8].0x304) goto L2
  [cur_presentation_container.0x0+P0*8].0x304 = [cur_presentation_container.0x0+P0*8].0x308
  END
L2:
  if ([cur_presentation_container.0x0+P0*8].0x304 <= (float(P2)/float(fixed_point_multiplier))) END
  [cur_presentation_container.0x0+P0*8].0x304 = [cur_presentation_container.0x0+P0*8].0x30c
  END
