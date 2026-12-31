// 2070 store_trigger_param  macOS
  if (unsigned((P1-1)) >= 8) goto L9
  if (unsigned((P1-1)) > 7) {OUT trigger_param_8; END}
  switch: 0:L8 1:L7 2:L6 3:L5 4:L4 5:L3 6:L2 7:L1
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
  r1 = rgl_snprintf(&stk10260, 512, "SCRIPT ERROR ON OPCODE %d: Invalid Trigger Parameter ID: %d", current_opcode)
  r2 = f_1029770(&stk10260)
  END
