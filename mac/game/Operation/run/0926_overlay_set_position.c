// 926 overlay_set_position  macOS
  chk_Overlay(P0)
  chk_Register(P1)
  r3 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8], e_rsi, e_rdx, &name)
  if (r3 != 8) goto L1
  r4 = Presentation_container::set_object_position([cur_presentation_container.0x0+P0*8], &pos+48[P1])
  END
L1:
  if (([cur_presentation_container.0x0+P0*8].0x2dc & 16) != 0) goto L2
  if (([cur_presentation_container.0x0+P0*8].0x2dc & 8) == 0) goto L3
  goto L3
L2:
L3:
  if (([cur_presentation_container.0x0+P0*8].0x2dc & 0x1000) == 0) goto L4
L4:
  [cur_presentation_container.0x0+P0*8].0x1ac = subps(pos[P1]+48,unpcklps(phi_xmm0,{0 | ([cur_presentation_container.0x0+P0*8].0x1b8*0.5)}))
  if ([cur_presentation_container.0x0+P0*8].0x2e8 == 0) goto L5
  r5 = (*[cur_presentation_container.0x0+P0*8].0x2e8.0x0.0xe0)([cur_presentation_container.0x0+P0*8].0x2e8, [cur_presentation_container.0x0+P0*8], unpcklps(phi_xmm0,{0 | ([cur_presentation_container.0x0+P0*8].0x1b8*0.5)}), subps(pos[P1]+48,unpcklps(phi_xmm0,{0 | ([cur_presentation_container.0x0+P0*8].0x1b8*0.5)})))
  goto L6
L5:
  [cur_presentation_container.0x0+P0*8].0x1a4 = subps(pos[P1]+48,unpcklps(phi_xmm0,{0 | ([cur_presentation_container.0x0+P0*8].0x1b8*0.5)}))
L6:
  r6 = (*[cur_presentation_container.0x0+P0*8].0x0.0xe8)([cur_presentation_container.0x0+P0*8])
  r7 = (*[cur_presentation_container.0x0+P0*8].0x0.0x178)([cur_presentation_container.0x0+P0*8])
  r8 = (*[cur_presentation_container.0x0+P0*8].0x2e8.0x2e8.0x0.0x1d8)([cur_presentation_container.0x0+P0*8].0x2e8.0x2e8)
  if (r8 != 8) END
  r9 = rglScrollable_widget::do_updates_for_size_change([cur_presentation_container.0x0+P0*8].0x2e8.0x2e8)
  END
