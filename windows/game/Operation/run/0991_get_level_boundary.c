// 991 get_level_boundary  Windows
  if (P1 < 0) END
  if (P1 >= 64) END
  OUT round((float([P1*4+0x811ce8])*INI.level_boundary_multiplier))
  END
