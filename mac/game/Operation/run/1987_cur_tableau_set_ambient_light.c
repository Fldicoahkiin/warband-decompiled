// 1987 cur_tableau_set_ambient_light  macOS
  if (((tableau_manager+0x20-tableau_manager+0x18)>>3) == 0) END
  [tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x554 = (float(P0)/float(fixed_point_multiplier))
  [tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x558 = (float(P1)/float(fixed_point_multiplier))
  [tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x55c = (float(P2)/float(fixed_point_multiplier))
  END
