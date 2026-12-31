// 922 overlay_set_alpha  macOS
  chk_Overlay(P0)
  r2 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r2 == 0) goto L12
  r3 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r3 != 1) goto L1
  r4 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((P1*0x1000000)|(0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0))}, e_rdx, (0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0))
  r5 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L1:
  r6 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r6 != 4) goto L4
  v7 := 57
L2: (loop)
  if ([[cur_presentation_container.0x0+P0*8]+v7*8] == 0) goto L3
  [[cur_presentation_container.0x0+P0*8]+v7*8].0x164 = (([[cur_presentation_container.0x0+P0*8]+v7*8].0x164&0xffffff)|(P1*0x1000000))
L3:
  if ((v7+1) != 63) goto L2 [v7=(v7+1)]
  r8 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000))}, [[cur_presentation_container.0x0+P0*8]+v7*8], ((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000)))
  END
L4:
  r9 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r9 == 9) goto L11
  r10 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r10 != 10) goto L5
  [cur_presentation_container.0x0+P0*8].0x1e8.0x167 = P1
  [cur_presentation_container.0x0+P0*8].0x1e0.0x167 = P1
  r11 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000))}, ((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000)), (P1*0x1000000))
  END
L5:
  r12 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r12 != 2) goto L6
  [cur_presentation_container.0x0+P0*8].0x1c8.0x167 = P1
  [cur_presentation_container.0x0+P0*8].0x1e8.0x167 = P1
  r13 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000))}, ((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000)), (P1*0x1000000))
  END
L6:
  r14 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r14 != 3) goto L7
  [cur_presentation_container.0x0+P0*8].0x1c8.0x167 = P1
  [cur_presentation_container.0x0+P0*8].0x1e8.0x167 = P1
  [cur_presentation_container.0x0+P0*8].0x348 = (P1*0x1000000)
  [cur_presentation_container.0x0+P0*8].0x334 = 0xcb3c57cb
  r15 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000))}, ((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000)), (P1*0x1000000))
  END
L7:
  r16 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r16 == 5) goto L9
  r17 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r17 == 6) goto L9
  r18 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r18 == 7) goto L9
  r19 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r19 != 8) goto L8
  r20 = Presentation_container::set_object_alpha([cur_presentation_container.0x0+P0*8], P1)
  END
L8:
  r21 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r21 != 12) END
  [cur_presentation_container.0x0+P0*8].0x463 = P1
  END
L9:
  [cur_presentation_container.0x0+P0*8].0x1e8.0x167 = P1
  [cur_presentation_container.0x0+P0*8].0x1e0.0x167 = P1
  r22 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r22 != 5) goto L10
  [cur_presentation_container.0x0+P0*8].0x1f0.0x164 = ((0xffffff&[cur_presentation_container.0x0+P0*8].0x1f0.0x164)|(P1*0x1000000))
  r23 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000))}, e_rdx, ((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000)))
  r24 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L10:
  r25 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000))}, e_rdx, ((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000)))
  r26 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
L11:
  [cur_presentation_container.0x0+P0*8].0x1e8.0x167 = P1
  [cur_presentation_container.0x0+P0*8].0x1e0.0x167 = P1
  r27 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000))}, ((0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0)|(P1*0x1000000)), (P1*0x1000000))
  END
L12:
  r28 = (*[cur_presentation_container.0x0+P0*8].0x0.0x180)([cur_presentation_container.0x0+P0*8], &{((P1*0x1000000)|(0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0))}, e_rdx, (0xffffff&[cur_presentation_container.0x0+P0*8].0x2e0))
  r29 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  END
