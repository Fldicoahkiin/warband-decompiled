// 1988 cur_tableau_set_camera_position  Windows
  chk_Register(P0)
  if (((g_dd9ba8-g_dd9ba4)>>2) <= 0) END
  r2 = f_5438d0(&tableau_manager, &pos[P0])
  END
