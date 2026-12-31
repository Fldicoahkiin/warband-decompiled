// 722 position_move_z  Linux
  chk_Register(P0)
  if (P2 == 0) goto L1
  pos[P0]+56 = ((float(P1)*0.01)+pos[P0]+56)
  END
L1:
  pos[P0]+56 = ((pos[P0]+40*(float(P1)*0.01))+pos[P0]+56)
  pos[P0]+52 = ((pos[P0]+36*(float(P1)*0.01))+pos[P0]+52)
  pos[P0]+48 = (((float(P1)*0.01)*pos[P0]+32)+pos[P0]+48)
  END
