// 910 create_text_overlay  macOS
  if (cur_presentation_container == 0) END
  r1 = chk_Quick_String/String/String_Register(P1, T1)
  if (r1 == 0) END
  r2 = String_manager::get_string(&stk108c0, P1, T1)
  r3 = Basic_game::process_text(&stk10828, &stk108c0, &{0})
  r4 = operator new(792)
  r5 = rglWidget_base::rglWidget_base(r4)
  r4.0x1ac = 0
  if (r4.0x2e8 == 0) goto L1
  r6 = (*r4.0x2e8.0x0.0xe0)(r4.0x2e8, r4)
  goto L2
L1:
  r4.0x1a4 = 0
L2:
  r7 = (*r4.0x0.0xe8)(r4)
  r8 = (*r4.0x0.0x110)(r4, &{(((P2 & 0x8000) == 0 ? 768 : 512)|(P2&0x3b81c))}, 768, r4.0x0.0x110)
  r9 = (*r4.0x0.0xf0)(r4, &{0x3f4000003f666666}, e_rdx, 0x3f4000003f666666)
  r10 = (*r4.0x0.0x198)(r4, &stk10828)
  if ((P2 & 0x22000) != 0) goto L4
  if (cur_presentation_container.0x8 == cur_presentation_container.0x10) goto L3
  cur_presentation_container.0x8.0x0 = r4
  goto L13
L3:
  r11 = f_100937392(cur_presentation_container, &{r4})
  goto L15
L4:
  r12 = operator new(0x6c0)
  r13 = rglScrollbar_widget::rglScrollbar_widget(r12)
  if ((P2 & 0x2000) == 0) goto L5
  rsp.0x8 = (rbp-0x104c8)
  rsp.0x0 = (rbp-0x10430)
  r14 = f_1009384de(r12, &{0x3e96a162}, &{str("slidebar_new_light")}, &{str("slidebar_new_mid")}, &{str("slidebar_new_dark")}, &{str("scrollbar_new_light")})
  goto L6
L5:
  rsp.0x8 = (rbp-0x104c8)
  rsp.0x0 = (rbp-0x10430)
  r15 = f_1009384de(r12, &{0x3e000000}, &{str("mp_imgame_scrollrail_up")}, &{str("mp_imgame_scrollrail_mid")}, &{str("mp_imgame_scrollrail_bottom")}, &{str("mp_imgame_scrollbutton_up")})
L6:
  r12.0x6a8 = 1
  r12.0x1ac = 0
  if (r12.0x2e8 == 0) goto L7
  r16 = (*r12.0x2e8.0x0.0xe0)(r12.0x2e8, r12)
  goto L8
L7:
  r12.0x1a4 = 0
L8:
  r17 = (*r12.0x0.0xe8)(r12)
  r18 = (*cur_presentation_container.0x38.0x0.0x1e8)(cur_presentation_container.0x38, r12)
  r19 = operator new(0x848)
  r20 = rglString::append(&{str((cur_presentation_container.0x38+792))}, &{str("_s")})
  r21 = f_1009362e2(r19, &stk10260)
  r19.0x820 = r12
  r22 = operator new(976)
  r23 = rglString::append(&{str((cur_presentation_container.0x38+792))}, &{str("_t_c")})
  r24 = rglContainer_widget::rglContainer_widget(r22, &stk10260)
  r22.0x1ac = 0
  if (r22.0x2e8 == 0) goto L9
  r25 = (*r22.0x2e8.0x0.0xe0)(r22.0x2e8, r22)
  goto L10
L9:
  r22.0x1a4 = 0
L10:
  r26 = (*r22.0x0.0xe8)(r22)
  r27 = (*r22.0x0.0xf0)(r22, (r4+436))
  r28 = (*r22.0x0.0x1e8)(r22, r4)
  r19.0x830 = r22
  r29 = (*r19.0x0.0x1e8)(r19, r22)
  r19.0x1ac = 0
  if (r19.0x2e8 == 0) goto L11
  r30 = (*r19.0x2e8.0x0.0xe0)(r19.0x2e8, r19)
  goto L12
L11:
  r19.0x1a4 = 0
L12:
  r31 = (*r19.0x0.0xe8)(r19)
  r32 = rglScrollable_widget::presentation_set_scroll_area_size(r19, &{r4.0x1b4})
  if (cur_presentation_container.0x8 >= cur_presentation_container.0x10) goto L14
  cur_presentation_container.0x8.0x0 = r19
L13:
  cur_presentation_container.0x8 = (cur_presentation_container.0x8+8)
  goto L15
L14:
  r33 = f_100934e50(cur_presentation_container, &{r19})
L15:
  if (cur_presentation_container.0x40 < 0) goto L16
  t34 = [cur_presentation_container.0x0+((cur_presentation_container.0x8-cur_presentation_container.0x0)>>3)*8+0x7fffffff8]
  r35 = (*[cur_presentation_container.0x0+cur_presentation_container.0x40*8].0x830.0x0.0x1e8)([cur_presentation_container.0x0+cur_presentation_container.0x40*8].0x830, t34, cur_presentation_container.0x0, [cur_presentation_container.0x0+cur_presentation_container.0x40*8].0x830.0x0)
  OUT (((cur_presentation_container.0x8-cur_presentation_container.0x0)>>3)+-1)
  END
L16:
  t36 = [cur_presentation_container.0x0+((cur_presentation_container.0x8-cur_presentation_container.0x0)>>3)*8+0x7fffffff8]
  r37 = (*cur_presentation_container.0x38.0x0.0x1e8)(cur_presentation_container.0x38, t36, cur_presentation_container.0x38.0x0, cur_presentation_container.0x0)
  OUT (((cur_presentation_container.0x8-cur_presentation_container.0x0)>>3)+-1)
  END
