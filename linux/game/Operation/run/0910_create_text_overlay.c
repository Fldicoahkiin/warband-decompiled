// 910 create_text_overlay  Linux
  if (cur_presentation_container == 0) END
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk104e0, &string_manager, P1)
  r3 = Basic_game::process_text(&stk10440, &name, &stk104e0)
  r4 = Presentation_container::add_text_object_aux(cur_presentation_container, &stk10440, P2)
  if (cur_presentation_container.0x40 < 0) goto L1
  r5 = (*[cur_presentation_container.0x0+cur_presentation_container.0x40*8].0x830.0x0.0x1e8)([cur_presentation_container.0x0+cur_presentation_container.0x40*8].0x830, [cur_presentation_container.0x0+r4*8], [cur_presentation_container.0x0+r4*8], [cur_presentation_container.0x0+cur_presentation_container.0x40*8].0x830.0x0)
  OUT r4
  END
L1:
  r6 = (*cur_presentation_container.0x38.0x0.0x1e8)(cur_presentation_container.0x38, [cur_presentation_container.0x0+r4*8], [cur_presentation_container.0x0+r4*8], cur_presentation_container.0x38.0x0)
  OUT r4
  END
