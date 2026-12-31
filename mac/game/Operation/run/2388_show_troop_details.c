// 2388 show_troop_details  macOS
  chk_Troop(P0)
  chk_Register(P1)
  if (P2 < 0) END
  r3 = rglWindow_manager::set_overlay_mesh(&rgl_window_manager, 0, 1)
  r4 = rglWindow_manager::set_overlay_mesh_position(&pos+48[P1], 0)
  if (troop[P0].renamed == 0) goto L1
  goto L2
L1:
  r5 = Language_Manager::get_data_text(&language_manager, &troop[P0].id)
L2:
  t6 = ({(game.troops+P0*0x1070+8) | (r5 != 0 ? r5 : (game.troops+P0*0x1070+8))}.0x8 != 0 ? {(game.troops+P0*0x1070+8) | (r5 != 0 ? r5 : (game.troops+P0*0x1070+8))}.0x8 : ({(game.troops+P0*0x1070+8) | (r5 != 0 ? r5 : (game.troops+P0*0x1070+8))}+8))
  r7 = rgl_snprintf(&stk10260, 512, "%s", t6)
  r8 = rglWindow_manager::add_overlay_mesh_line(&{str(&stk10260)}, 0xfff0e0d0, 1, e_rcx, 0.025)
  r9 = Language_Manager::get_text(&language_manager, &{str("ui_buying_price")})
  r10 = rgl_snprintf(&stk10260, 512, (r9.0x8 != 0 ? r9.0x8 : (r9+8)), P2)
  r11 = rglWindow_manager::add_overlay_mesh_line(&{str(&stk10260)}, 0xffc0b0e0, 1, e_rcx, 0.021)
  if (stk258 != (rbp-584)) END
  END
