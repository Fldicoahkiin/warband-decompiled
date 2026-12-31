// 721 position_move_y  Linux
  chk_Register(P0)
  if (P2 == 0) goto L1
  pos[P0]+52 = ((float(P1)*0.01)+pos[P0]+52)
  END
L1:
  pos[P0]+56 = ((pos[P0]+24*(float(P1)*0.01))+pos[P0]+56)
  pos[P0]+52 = ((pos[P0]+20*(float(P1)*0.01))+pos[P0]+52)
  pos[P0]+48 = (((float(P1)*0.01)*pos[P0]+16)+pos[P0]+48)
  END
