// 1990 cur_tableau_add_point_light  Linux
  chk_Register(P0)
  if (((tableau_manager+0x20-tableau_manager+0x18)>>3) == 0) END
  r2 = rglScene::add_light([tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8])
  r2.0x0 = 0
  r2.0x4 = (float(P1)/float(fixed_point_multiplier))
  r2.0x8 = (float(P2)/float(fixed_point_multiplier))
  r2.0xc = (float(P3)/float(fixed_point_multiplier))
  t3 = (((float(P2)/float(fixed_point_multiplier))+(float(P1)/float(fixed_point_multiplier)))+(float(P3)/float(fixed_point_multiplier)))
  copy16 (r2+36) <- &pos+48[P0]
  copy16 (r2+20) <- (r2+4)
  r2.0x54 = (t3*10.0)
  END
