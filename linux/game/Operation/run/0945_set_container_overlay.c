// 945 set_container_overlay  Linux
  if (P0 != -1) goto L1
  cur_presentation_container.0x40 = P0
  END
L1:
  chk_Overlay(P0)
  cur_presentation_container.0x40 = P0
  END
