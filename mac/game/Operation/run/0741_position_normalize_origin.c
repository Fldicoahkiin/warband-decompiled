// 741 position_normalize_origin  macOS
  chk_Register(P1)
  if (sqrt((mulps(pos[P1]+52,pos[P1]+52)+((pos[P1]+48*pos[P1]+48)+mulps(pos[P1]+52,pos[P1]+52)))) <= i0x2edbe6ff) goto L1
  pos[P1]+48 = (pos[P1]+48*(1.0/sqrt((mulps(pos[P1]+52,pos[P1]+52)+((pos[P1]+48*pos[P1]+48)+mulps(pos[P1]+52,pos[P1]+52))))))
  pos[P1]+52 = (pos[P1]+52*(1.0/sqrt((mulps(pos[P1]+52,pos[P1]+52)+((pos[P1]+48*pos[P1]+48)+mulps(pos[P1]+52,pos[P1]+52))))))
  goto L2
L1:
  pos[P1]+48 = 0
  pos[P1]+52 = 0x3f800000
L2:
  pos[P1]+56 = phi_xmm1
  t2 = (sqrt((mulps(pos[P1]+52,pos[P1]+52)+((pos[P1]+48*pos[P1]+48)+mulps(pos[P1]+52,pos[P1]+52))))*float(fixed_point_multiplier))
  r3 = floorf(t2, float(fixed_point_multiplier))
  OUT (int(r3)+(0.5 < (t2-r3)))
  END
