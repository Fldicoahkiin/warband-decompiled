// 991 get_level_boundary  Linux
  if (unsigned(P1) > 63) END
  r1 = floorf((float([P1*4+0x143c1e0])*INI.level_boundary_multiplier))
  OUT (0.5 < ((float([P1*4+0x143c1e0])*INI.level_boundary_multiplier)-r1) ? (int(r1)+1) : int(r1))
  END
