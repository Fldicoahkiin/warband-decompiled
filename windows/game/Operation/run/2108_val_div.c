// 2108 val_div  Windows
  if (P1 == 0) goto L1
  OUT (P0 / P1)
  END
L1:
  OUT &terrain_gen+0x4c9ea0
  r1 = rgl_snprintf(&stkad10, 512, "SCRIPT WARNING : Division by zero")
  r2 = f_1029770()
  END
