// 509 team_set_slot  Windows
  if (P0 < 0) END
  if (P0 >= 8) END
  if (P1 < 0) END
  if (P1 >= 0x100000) END
  r1 = Custom_data::set((P0*52+mission+0xb668), &{P1}, &{P2})
  END
