// 921 overlay_set_color  macOS
  chk_Overlay(P0)
  r2 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r2 == 0) goto L10
  r3 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r3 == 1) goto L9
  r4 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r4 == 10) goto L8
  r5 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r5 == 5) goto L7
  r6 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r6 == 6) goto L6
  r7 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r7 != 7) goto L1
  r8 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1)}, e_rdx, ((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1))
  r9 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L1:
  r10 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r10 != 4) goto L4
  v11 := 57
L2: (loop)
  if ([[cur_presentation_container.0x0+P0*8]+v11*8] == 0) goto L3
  [[cur_presentation_container.0x0+P0*8]+v11*8].0x164 = (([[cur_presentation_container.0x0+P0*8]+v11*8].0x164&0xff000000)|P1)
L3:
  if ((v11+1) != 63) goto L2 [v11=(v11+1)]
  r12 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1)}, [[cur_presentation_container.0x0+P0*8]+v11*8], ((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1))
  END
L4:
  r13 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r13 != 9) goto L5
  [cur_presentation_container.0x0+P0*8].0x1e8.0x164 = (([cur_presentation_container.0x0+P0*8].0x1e8.0x164&0xff000000)|P1)
  [cur_presentation_container.0x0+P0*8].0x1e0.0x164 = (([cur_presentation_container.0x0+P0*8].0x1e0.0x164&0xff000000)|P1)
  r14 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1)}, (([cur_presentation_container.0x0+P0*8].0x1e0.0x164&0xff000000)|P1), ((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1))
  END
L5:
  r15 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r15 != 8) END
  r16 = (*[cur_presentation_container.0x0+P0*8].0x830.0x3b0.0x0.0x0.0x180)([cur_presentation_container.0x0+P0*8].0x830.0x3b0.0x0, &{((0xff000000&[cur_presentation_container.0x0+P0*8].0x830.0x3b0.0x0.0x2e0)|P1)}, e_rdx, ((0xff000000&[cur_presentation_container.0x0+P0*8].0x830.0x3b0.0x0.0x2e0)|P1))
  r17 = (*[cur_presentation_container.0x0+P0*8].0x830.0x3b0.0x0.0x0.0x178)([cur_presentation_container.0x0+P0*8].0x830.0x3b0.0x0)
  END
L6:
  r18 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1)}, e_rdx, ((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1))
  r19 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L7:
  r20 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1)}, e_rdx, ((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1))
  r21 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L8:
  r22 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1)}, e_rdx, ((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1))
  r23 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L9:
  r24 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1)}, e_rdx, ((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1))
  r25 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L10:
  r26 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1)}, e_rdx, ((0xff000000&[cur_presentation_container.0x0+P0*8].0x2e0)|P1))
  r27 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
