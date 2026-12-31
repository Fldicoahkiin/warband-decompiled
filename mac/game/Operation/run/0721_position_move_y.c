// 721 position_move_y  macOS
  chk_Register(P0)
  if (P2 == 0) goto L1
  pos[P0]+52 = ((float(P1)*0.01)+pos[P0]+52)
  END
L1:
  pos[P0]+48 = ((pos[P0]+16*(float(P1)*0.01))+pos[P0]+48)
  pos[P0]+52 = ((pos[P0]+20*(float(P1)*0.01))+pos[P0]+52)
  pos[P0]+56 = (((float(P1)*0.01)*pos[P0]+24)+pos[P0]+56)
  END
