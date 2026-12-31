// 2070 store_trigger_param  Windows
  chk_Trigger_Parameter(P1)
  if (P1 < 1) {OUT trigger_param_8; END}
  if (P1 > 8) {OUT trigger_param_8; END}
  switch: 0:L8 1:L7 2:L6 3:L5 4:L4 5:L3 6:L2 7:L1
L1:
  OUT trigger_param_8
  END
L2:
  OUT g_dd10b0
  END
L3:
  OUT g_dd10a8
  END
L4:
  OUT g_dd10a0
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
