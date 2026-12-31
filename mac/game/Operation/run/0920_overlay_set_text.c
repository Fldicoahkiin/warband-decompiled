// 920 overlay_set_text  macOS
  chk_Overlay(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk260, P1, T1)
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r5 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r5 == 0) {r16 = (*[cur_presentation_container.0x0+P0*8].0x0.0x198)([cur_presentation_container.0x0+P0*8], &stk10260); END}
  r6 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r6 == 1) {r15 = (*[cur_presentation_container.0x0+P0*8].0x0.0x198)([cur_presentation_container.0x0+P0*8], &stk10260); END}
  r7 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r7 == 10) {r14 = (*[cur_presentation_container.0x0+P0*8].0x0.0x198)([cur_presentation_container.0x0+P0*8], &stk10260); END}
  r8 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r8 == 6) {r13 = (*[cur_presentation_container.0x0+P0*8].0x0.0x198)([cur_presentation_container.0x0+P0*8], &stk10260); END}
  r9 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r9 != 7) goto L1
  r10 = (*[cur_presentation_container.0x0+P0*8].0x0.0x198)([cur_presentation_container.0x0+P0*8], &stk10260)
  END
L1:
  r11 = (*[cur_presentation_container.0x0+P0*8].0x0.0x1d8)([cur_presentation_container.0x0+P0*8])
  if (r11 != 8) END
  r12 = Presentation_container::set_object_text([cur_presentation_container.0x0+P0*8], &stk10260)
  END
