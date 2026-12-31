// 931 overlay_add_item  macOS
  chk_Overlay(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk260, P1, T1)
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r5 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r5 != 5) goto L1
  r6 = (*[cur_presentation_container.0x0+P0*8].0x0.0x208)([cur_presentation_container.0x0+P0*8], &stk10260)
  END
L1:
  r7 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r7 != 12) goto L2
  r8 = (*[cur_presentation_container.0x0+P0*8].0x0.0x228)([cur_presentation_container.0x0+P0*8], &stk10260)
  END
L2:
  r9 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r9 != 14) END
  r10 = (*[cur_presentation_container.0x0+P0*8].0x0.0x208)([cur_presentation_container.0x0+P0*8], &stk10260)
  END
