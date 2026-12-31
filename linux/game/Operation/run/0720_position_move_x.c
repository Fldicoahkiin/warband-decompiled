// 720 position_move_x  Linux
  chk_Register(P0)
  if (P2 == 0) goto L1
  pos[P0]+48 = ((float(P1)*0.01)+pos[P0]+48)
  END
L1:
  pos[P0]+56 = ((pos[P0]+8*(float(P1)*0.01))+pos[P0]+56)
  pos[P0]+52 = ((pos[P0]+4*(float(P1)*0.01))+pos[P0]+52)
  pos[P0]+48 = (((float(P1)*0.01)*pos[P0])+pos[P0]+48)
  END
