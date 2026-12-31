// 2070 store_trigger_param  Linux
  if (unsigned((P1-1)) > 7) goto L10
  if (unsigned(P1) > 8) {OUT trigger_param_8; END}
  switch: 0:L9 1:L8 2:L7 3:L6 4:L5 5:L4 6:L3 7:L2 8:L1
L1:
  OUT trigger_param_8
  END
L2:
  OUT trigger_param_7
  END
L3:
  OUT trigger_param_6
  END
L4:
  OUT trigger_param_5
  END
L5:
  OUT trigger_param_4
  END
L6:
  OUT trigger_param_3
  END
L7:
  OUT trigger_param_2
  END
L8:
  OUT trigger_param_1
  END
L9:
  OUT trigger_param_8
  END
L10:
  r1 = rgl_snprintf(&stk440, 512, "SCRIPT ERROR ON OPCODE %d: Invalid Trigger Parameter ID: %d", current_opcode)
  r2 = f_1029770(&stk440)
  END
