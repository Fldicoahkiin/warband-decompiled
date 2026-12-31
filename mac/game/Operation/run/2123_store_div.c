// 2123 store_div  macOS
  if (P2 == 0) goto L1
  OUT (P1 / P2)
  END
L1:
  OUT 0x2625a00
  r1 = rgl_snprintf(&{0x2625a00}, 512, "SCRIPT WARNING : Division by zero")
  r2 = f_1029770(&stk10260)
  END
