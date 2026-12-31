// 2386 set_postfx  macOS
  if (P0 < 0) goto L2
  if (P0 >= num_game_postfx_params) goto L1
  r1 = change_selected_postfx((P0*208+game_postfx_params))
  END
L1:
  r2 = rgl_snprintf(&stk10260, 512, "SCRIPT WARNING ON OPCODE %d: Invalid Postfx_param ID: %d", current_opcode)
  r3 = f_1029770(&stk10260)
  END
L2:
  r4 = rgl_snprintf(&stk10260, 512, "SCRIPT WARNING ON OPCODE %d: Invalid Postfx_param ID: %d", current_opcode)
  r5 = f_1029770(&stk10260)
  END
