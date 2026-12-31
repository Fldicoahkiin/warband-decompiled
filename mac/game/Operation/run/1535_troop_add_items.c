// 1535 troop_add_items  macOS
  if (P2 <= 0) END
  chk_Troop(P0)
  chk_Item_Kind(P1)
  if ((troop[P0].flags & 16) == 0) goto L1
  if (unsigned(((troop[P0].0x2a6&15) > skills+0x184c ? skills+0x184c : (troop[P0].0x2a6&15))) > 10) goto L1
L1:
  if (P2 <= 0) goto L4
  if (phi_rax <= 0) goto L4
  v3 := P2
  v4 := 1
  v6 := (P0*0x1070+752)
  v8 := game.troops
L2: (loop)
  if ([v8+v6] != -1) goto L3
  r10 = Item::assign_item_kind((v8+v6), P1)
L3:
  if ({v3 | (v3-1)} <= 0) goto L4
  if (v4 >= phi_rax) goto L4
  goto L2 [v3={v3 | (v3-1)}, v4=(v4+1), v6=(v6+8), v8=game.troops]
L4:
  if (P0 != 0) END
  r11 = Language_Manager::get_text(&language_manager, &{str("ui_got_number_value")})
  r12 = Language_Manager::get_data_text(&language_manager, &item_kind[P1].id.raw[0])
  t13 = ((r12 != 0 ? r12 : (item_kinds+P1*0xd28+152)).0x8 != 0 ? (r12 != 0 ? r12 : (item_kinds+P1*0xd28+152)).0x8 : ((r12 != 0 ? r12 : (item_kinds+P1*0xd28+152))+8))
  r14 = rgl_snprintf(&stk106d0, 512, (r11.0x8 != 0 ? r11.0x8 : (r11+8)), P2)
  r15 = rglWindow_manager::post_qued_msg_line(&{str(&stk106d0)}, -1)
  if (stk10258 != (rbp-0x10248)) END
  END
