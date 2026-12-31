// 971 close_item_details  Linux
  rgl_window_manager+0xc70 = rgl_cur_msec[rgl_window_manager+0xc68*8]
  if (rgl_window_manager+0xc60 == 0) goto L1
  r1 = (*rgl_window_manager+0xc60.0x0.0x8)(rgl_window_manager+0xc60, e_rsi, rgl_window_manager+0xc60.0x0)
L1:
  rgl_window_manager+0x4e6c = -1
  rgl_window_manager+0x4e70 = 0xff101010
  v3 := &rgl_window_manager+0x1050
L2: (loop)
  v3.0x0 = 0x1446b80
  if (&rgl_window_manager+0x3fd0 != (v3+152)) goto L2 [v3=(v3+152)]
  rgl_window_manager+0x42a4 = 0
  rgl_window_manager+0x42a8 = 0xbcf5c28f
  rgl_window_manager+0x42a0 = 0
  rgl_window_manager+0xc60 = 0
  rgl_window_manager+0x4e90 = 0
  END
