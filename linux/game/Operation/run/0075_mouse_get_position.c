// 75 mouse_get_position  Linux
  chk_Register(P0)
  pos[P0]+48 = rgl_window_manager+0x20
  pos[P0]+56 = 0
  pos[P0]+52 = rgl_window_manager+0x24
  END
