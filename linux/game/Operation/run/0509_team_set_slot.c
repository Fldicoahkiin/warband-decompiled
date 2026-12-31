// 509 team_set_slot  Linux
  if (unsigned(P0) > 7) END
  if (unsigned(P1) > 0xfffff) END
  r1 = Custom_data::ensure_size((mission+P0*64+0xc670), &{(P1+1)})
  [[mission+P0*64+0xc670]+P1*8] = P2
  END
