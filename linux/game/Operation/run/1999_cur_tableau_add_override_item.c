// 1999 cur_tableau_add_override_item  Linux
  if (((tableau_manager+0x20-tableau_manager+0x18)>>3) == 0) END
  [[tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8]+[tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x3fc*4+0x400] = P0
  [tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x3fc = ([tableau_manager+0x18+((tableau_manager+0x20-tableau_manager+0x18)>>3)*8-8].0x3fc+1)
  END
