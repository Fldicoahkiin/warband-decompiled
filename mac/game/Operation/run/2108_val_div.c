// 2108 val_div  macOS
  if (P1 == 0) goto L1
  OUT (P0 / P1)
  END
L1:
  OUT 0x2625a00
  r1 = rgl_snprintf(&{0x2625a00}, 512, "SCRIPT WARNING : Division by zero")
  r2 = f_1029770(&stk10260)
  END
