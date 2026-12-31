// 723 position_rotate_x  macOS
  chk_Register(P0)
  r2 = __sincosf_stret((float(P1)*0.01745329))
  pos[P0]+32 = subps(mulps(pos[P0]+32,r2),mulps(r2,pos[P0]+16))
  pos[P0]+40 = ((r2*pos[P0]+40)-(r2*pos[P0]+24))
  pos[P0]+16 = addps(mulps(r2,pos[P0]+32),mulps(r2,pos[P0]+16))
  pos[P0]+24 = ((r2*pos[P0]+40)+(r2*pos[P0]+24))
  END
