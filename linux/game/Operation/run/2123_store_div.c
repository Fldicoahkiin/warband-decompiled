// 2123 store_div  Linux
  if (P2 == 0) goto L1
  OUT (P1 / P2)
  END
L1:
  OUT &terrain_gen+0x4c9ea0
  r1 = rgl_snprintf(&stk440, 512, "SCRIPT WARNING : Division by zero")
  r2 = f_1029770(&stk440)
  END
