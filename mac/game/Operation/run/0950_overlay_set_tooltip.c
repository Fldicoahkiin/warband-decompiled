// 950 overlay_set_tooltip  macOS
  chk_Overlay(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk260, P1, T1)
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r5 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r5 == 0) {r20 = (*[cur_presentation_container.0x0+P0*8].0x0.0x10)([cur_presentation_container.0x0+P0*8], &stk10260); END}
  r6 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r6 == 1) {r19 = (*[cur_presentation_container.0x0+P0*8].0x0.0x10)([cur_presentation_container.0x0+P0*8], &stk10260); END}
  r7 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r7 == 10) {r18 = (*[cur_presentation_container.0x0+P0*8].0x0.0x10)([cur_presentation_container.0x0+P0*8], &stk10260); END}
  r8 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r8 == 6) {r17 = (*[cur_presentation_container.0x0+P0*8].0x0.0x10)([cur_presentation_container.0x0+P0*8], &stk10260); END}
  r9 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r9 == 7) {r16 = (*[cur_presentation_container.0x0+P0*8].0x0.0x10)([cur_presentation_container.0x0+P0*8], &stk10260); END}
  r10 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r10 == 4) {r15 = (*[cur_presentation_container.0x0+P0*8].0x0.0x10)([cur_presentation_container.0x0+P0*8], &stk10260); END}
  r11 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r11 != 9) goto L1
  r12 = (*[cur_presentation_container.0x0+P0*8].0x0.0x10)([cur_presentation_container.0x0+P0*8], &stk10260)
  END
L1:
  r13 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r13 != 8) END
  r14 = (*[cur_presentation_container.0x0+P0*8].0x830.0x3b0.0x0.0x0.0x10)([cur_presentation_container.0x0+P0*8].0x830.0x3b0.0x0, &stk10260)
  END
