// 1991 cur_tableau_add_sun_light  macOS
  chk_Register(P0)
  if (tableau_manager+0x20 == tableau_manager+0x18) END
  r2 = rglScene::add_light(tableau_manager+0x20.-0x8)
  r2.0x4 = (float(P1)/float(fixed_point_multiplier))
  r2.0x8 = (float(P2)/float(fixed_point_multiplier))
  r2.0xc = (float(P3)/float(fixed_point_multiplier))
  r2.0x0 = 2
  copy16 (r2+68) <- &pos+16[P0]
  r2.0x24 = subps(pos[P0]+48,mulps(pos[P0]+16,1000.0))
  r2.0x2c = (pos[P0]+56-(r2.0x4c*1000.0))
  copy16 (r2+20) <- (r2+4)
  END
