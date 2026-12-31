// 924 overlay_set_hilight_alpha  macOS
  chk_Overlay(P0)
  r2 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r2 == 0) goto L5
  r3 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r3 == 1) goto L4
  r4 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r4 == 10) goto L3
  r5 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r5 == 5) goto L2
  r6 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r6 == 6) goto L1
  r7 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r7 != 7) END
  r8 = (*[cur_presentation_container.0x0+P0*8].0x0.0x188)([cur_presentation_container.0x0+P0*8], &{((P1*0x1000000)|(0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))}, e_rdx, (0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))
  r9 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L1:
  r10 = (*[cur_presentation_container.0x0+P0*8].0x0.0x188)([cur_presentation_container.0x0+P0*8], &{((P1*0x1000000)|(0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))}, e_rdx, (0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))
  r11 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L2:
  r12 = (*[cur_presentation_container.0x0+P0*8].0x0.0x188)([cur_presentation_container.0x0+P0*8], &{((P1*0x1000000)|(0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))}, e_rdx, (0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))
  r13 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L3:
  r14 = (*[cur_presentation_container.0x0+P0*8].0x0.0x188)([cur_presentation_container.0x0+P0*8], &{((P1*0x1000000)|(0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))}, e_rdx, (0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))
  r15 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L4:
  r16 = (*[cur_presentation_container.0x0+P0*8].0x0.0x188)([cur_presentation_container.0x0+P0*8], &{((P1*0x1000000)|(0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))}, e_rdx, (0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))
  r17 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L5:
  r18 = (*[cur_presentation_container.0x0+P0*8].0x0.0x188)([cur_presentation_container.0x0+P0*8], &{((P1*0x1000000)|(0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))}, e_rdx, (0xffffff&[cur_presentation_container.0x0+P0*8].0x2e4))
  r19 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
