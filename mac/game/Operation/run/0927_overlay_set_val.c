// 927 overlay_set_val  macOS
  chk_Overlay(P0)
  r2 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r2 == 2) goto L3
  r3 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r3 == 3) goto L3
  r4 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r4 == 5) goto L2
  r5 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r5 == 11) goto L2
  r6 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r6 == 12) goto L2
  r7 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r7 == 14) goto L2
  r8 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r8 == 1) goto L1
  r9 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r9 == 10) goto L1
  r10 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r10 != 9) END
L1:
  if ([cur_presentation_container.0x0+P0*8].0x31c != 1) END
  r11 = (*[cur_presentation_container.0x0+P0*8].0x0.0x88)([cur_presentation_container.0x0+P0*8], (P1 > 0 ? (P1 < 3 ? P1 : 2) : 0))
  [cur_presentation_container.0x0+P0*8].0x318 = (P1 > 0)
  END
L2:
  if (P1 < [cur_presentation_container.0x0+P0*8].0x2fc) {r13 = (*[cur_presentation_container.0x0+P0*8].0x0.0x88)([cur_presentation_container.0x0+P0*8], [cur_presentation_container.0x0+P0*8].0x2fc); END}
  r12 = (*[cur_presentation_container.0x0+P0*8].0x0.0x88)([cur_presentation_container.0x0+P0*8], (P1 >= [cur_presentation_container.0x0+P0*8].0x300 ? [cur_presentation_container.0x0+P0*8].0x300 : P1))
  END
L3:
  r14 = (*[cur_presentation_container.0x0+P0*8].0x0.0x98)([cur_presentation_container.0x0+P0*8], float(P1))
  if ([cur_presentation_container.0x0+P0*8].0x308 > [cur_presentation_container.0x0+P0*8].0x304) {[cur_presentation_container.0x0+P0*8].0x304 = [cur_presentation_container.0x0+P0*8].0x308; END}
  if ([cur_presentation_container.0x0+P0*8].0x304 > [cur_presentation_container.0x0+P0*8].0x30c) {[cur_presentation_container.0x0+P0*8].0x304 = [cur_presentation_container.0x0+P0*8].0x30c; END}
  END
