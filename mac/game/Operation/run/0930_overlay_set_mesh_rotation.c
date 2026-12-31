// 930 overlay_set_mesh_rotation  macOS
  chk_Overlay(P0)
  if ([cur_presentation_container.0x0+P0*8].0x1c8 == 0) goto L1
  copy48 ([cur_presentation_container.0x0+P0*8].0x1c8+632) <- &pos[P1]
  [cur_presentation_container.0x0+P0*8].0x1c8.0x2a8 = 0
  [cur_presentation_container.0x0+P0*8].0x1c8.0x2b0 = 0
L1:
  if ([cur_presentation_container.0x0+P0*8].0x1e8 == 0) goto L2
  copy48 ([cur_presentation_container.0x0+P0*8].0x1e8+632) <- &pos[P1]
  [cur_presentation_container.0x0+P0*8].0x1e8.0x2a8 = 0
  [cur_presentation_container.0x0+P0*8].0x1e8.0x2b0 = 0
L2:
  if ([cur_presentation_container.0x0+P0*8].0x1e0 == 0) goto L3
  copy48 ([cur_presentation_container.0x0+P0*8].0x1e0+632) <- &pos[P1]
  [cur_presentation_container.0x0+P0*8].0x1e0.0x2a8 = 0
  [cur_presentation_container.0x0+P0*8].0x1e0.0x2b0 = 0
L3:
  if ([cur_presentation_container.0x0+P0*8].0x1f0 == 0) goto L4
  copy48 ([cur_presentation_container.0x0+P0*8].0x1f0+632) <- &pos[P1]
  [cur_presentation_container.0x0+P0*8].0x1f0.0x2a8 = 0
  [cur_presentation_container.0x0+P0*8].0x1f0.0x2b0 = 0
L4:
  if ([cur_presentation_container.0x0+P0*8].0x1f8 == 0) END
  copy48 ([cur_presentation_container.0x0+P0*8].0x1f8+632) <- &pos[P1]
  [cur_presentation_container.0x0+P0*8].0x1f8.0x2a8 = 0
  [cur_presentation_container.0x0+P0*8].0x1f8.0x2b0 = 0
  END
