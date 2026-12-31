// 2386 set_postfx  Linux
  if (P0 < 0) goto L1
  if (P0 < num_game_postfx_params) {r3 = change_selected_postfx((P0*208+game_postfx_params)); END}
  r1 = rgl_snprintf(&stk440, 512, "SCRIPT WARNING ON OPCODE %d: Invalid Postfx_param ID: %d", current_opcode)
  r2 = f_1029770(&stk440)
  END
L1:
  r4 = rgl_snprintf(&stk440, 512, "SCRIPT WARNING ON OPCODE %d: Invalid Postfx_param ID: %d", current_opcode)
  r5 = f_1029770(&stk440)
  END
