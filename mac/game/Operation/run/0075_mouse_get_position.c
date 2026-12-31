// 75 mouse_get_position  macOS
  chk_Register(P0)
  pos[P0]+48 = rgl_window_manager+0x20
  pos[P0]+56 = 0
  END
