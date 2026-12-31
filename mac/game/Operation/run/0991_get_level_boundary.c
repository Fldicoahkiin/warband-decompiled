// 991 get_level_boundary  macOS
  if (unsigned(P1) > 63) END
  r1 = floorf(e_rdi, e_rsi, e_rdx, 0x100b50fa0, (float([P1*4+0x100b50fa0])*INI.level_boundary_multiplier))
  OUT (int(r1)+(0.5 < ((float([P1*4+0x100b50fa0])*INI.level_boundary_multiplier)-r1)))
  END
