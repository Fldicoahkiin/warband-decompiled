// 75 mouse_get_position  Windows
  chk_Register(P0)
  r2 = rglVec3::set(&stk9f0, &rgl_window_manager+0x20, &rgl_window_manager+0x24, &{0.0})
  pos[P0]+48 = r2.0x0
  [P0*64+0xdd15a4] = r2.0x4
  [P0*64+0xdd15a8] = r2.0x8
  [P0*64+0xdd15ac] = r2.0xc
  END
