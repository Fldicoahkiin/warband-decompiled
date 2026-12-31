// 951 overlay_set_container_overlay  macOS
  chk_Overlay(P0)
  if (P1 == -1) goto L1
  chk_Overlay(P1)
  goto L2
L1:
L2:
  r3 = (*[cur_presentation_container.0x0+P0*8].0x2e8.0x0.0x1f8)([cur_presentation_container.0x0+P0*8].0x2e8, [cur_presentation_container.0x0+P0*8], &{0}, P0)
  if ({P1 | -1} < 0) {r5 = (*cur_presentation_container.0x38.0x0.0x1e8)(cur_presentation_container.0x38, [cur_presentation_container.0x0+P0*8], P0, cur_presentation_container.0x38.0x0); END}
  r4 = (*[cur_presentation_container.0x0+{P1 | -1}*8].0x830.0x0.0x1e8)([cur_presentation_container.0x0+{P1 | -1}*8].0x830, [cur_presentation_container.0x0+P0*8], P0, cur_presentation_container.0x0)
  END
