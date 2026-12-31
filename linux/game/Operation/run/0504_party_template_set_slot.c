// 504 party_template_set_slot  Linux
  chk_Party_Template(P0)
  if (unsigned(P1) > 0xfffff) END
  r2 = Custom_data::ensure_size(&party_template[P0].slots, &{(P1+1)})
  [party_template[P0].slots+P1*8] = P2
  END
