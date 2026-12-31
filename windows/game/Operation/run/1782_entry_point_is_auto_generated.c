// 1782 entry_point_is_auto_generated  Windows
  if (P0 < 0) END
  if (P0 >= 128) END
  if (mission == 0) END
  RET ([P0*304+mission+0xbb8] != 0)
