// 739 position_rotate_y_floating  macOS
  chk_Register(P0)
  chk_Register(P0)
  r3 = __sincosf_stret(((float(P1)/float(fixed_point_multiplier))*0.01745329), float(fixed_point_multiplier))
  pos[P0] = subps(mulps(r3,pos[P0]),mulps(r3,pos[P0]+32))
  pos[P0]+8 = ((r3*pos[P0]+8)-(r3*pos[P0]+40))
  pos[P0]+32 = addps(mulps(r3,pos[P0]),mulps(pos[P0]+32,r3))
  pos[P0]+40 = ((r3*pos[P0]+8)+(r3*pos[P0]+40))
  END
