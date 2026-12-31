// 720 position_move_x  macOS
  chk_Register(P0)
  if (P2 == 0) goto L1
  pos[P0]+48 = ((float(P1)*0.01)+pos[P0]+48)
  END
L1:
  pos[P0]+48 = ((pos[P0]*(float(P1)*0.01))+pos[P0]+48)
  pos[P0]+52 = ((pos[P0]+4*(float(P1)*0.01))+pos[P0]+52)
  pos[P0]+56 = (((float(P1)*0.01)*pos[P0]+8)+pos[P0]+56)
  END
