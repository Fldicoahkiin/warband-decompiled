// 734 position_rotate_z_floating  macOS
  chk_Register(P0)
  if (P2 == 0) goto L1
  r2 = __sincosf_stret(((float(P1)/float(fixed_point_multiplier))*0.01745329), float(fixed_point_multiplier))
  pos[P0]+4 = ((pos[P0]*r2)+(pos[P0]+4*r2))
  pos[P0] = ((r2*pos[P0])-(r2*pos[P0]+4))
  pos[P0]+20 = ((pos[P0]+16*r2)+(pos[P0]+20*r2))
  pos[P0]+16 = ((r2*pos[P0]+16)-(r2*pos[P0]+20))
  pos[P0]+36 = ((r2*pos[P0]+32)+(r2*pos[P0]+36))
  pos[P0]+32 = ((r2*pos[P0]+32)-(r2*pos[P0]+36))
  END
L1:
  r3 = __sincosf_stret(((float(P1)/float(fixed_point_multiplier))*0.01745329), float(fixed_point_multiplier))
  pos[P0] = addps(mulps(r3,pos[P0]+16),mulps(r3,pos[P0]))
  pos[P0]+8 = ((r3*pos[P0]+24)+(r3*pos[P0]+8))
  pos[P0]+16 = subps(mulps(pos[P0]+16,r3),mulps(r3,pos[P0]))
  pos[P0]+24 = ((r3*pos[P0]+24)-(r3*pos[P0]+8))
  END
