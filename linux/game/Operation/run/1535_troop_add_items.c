// 1535 troop_add_items  Linux
  if (P2 <= 0) END
  chk_Troop(P0)
  chk_Item_Kind(P1)
  if ((troop[P0].flags & 16) == 0) goto L1
  r3 = f_10290c0((game.troops+P0*0x1070))
L1:
  if ({90 | r3} <= 0) goto L4
  if (P2 > 0) goto L2
  goto L4
  v4 := P2
  v6 := 0
L2: (loop)
  if (troop[P0].inventory[v6*8] != -1) goto L3
  r9 = Item::assign_item_kind(&troop[P0].inventory[v6*8], P1)
L3:
  if ({90 | r3} <= (v6+1)) goto L4
  if ({v4 | (v4-1)} <= 0) goto L4
  goto L2 [v4={v4 | (v4-1)}, v6=(v6+1)]
L4:
  if (P0 != 0) END
  r10 = Language_Manager::get_data_text(&language_manager, &item_kind[P1].id.raw[0])
  r11 = rglString::char_p((r10 == 0 ? (P1*0xd28+item_kinds+152) : r10))
  r12 = Language_Manager::get_text(&language_manager, &{str("ui_got_number_value")})
  r13 = rglString::char_p(r12)
  r14 = rgl_snprintf(&stk440, 512, r13, P2)
  r15 = rglWindow_manager::post_qued_msg_line(&rgl_window_manager, &{str(&stk440)}, (e_rdx|-1))
  END
