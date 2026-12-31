// 724 position_rotate_y  macOS
  chk_Register(P0)
  r2 = __sincosf_stret((float(P1)*0.01745329))
  pos[P0] = subps(mulps(r2,pos[P0]),mulps(r2,pos[P0]+32))
  pos[P0]+8 = ((r2*pos[P0]+8)-(r2*pos[P0]+40))
  pos[P0]+32 = addps(mulps(r2,pos[P0]),mulps(pos[P0]+32,r2))
  pos[P0]+40 = ((r2*pos[P0]+8)+(r2*pos[P0]+40))
  END
