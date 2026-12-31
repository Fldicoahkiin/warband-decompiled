// 504 party_template_set_slot  Windows
  chk_Party_Template(P0)
  if (P1 < 0) END
  if (P1 >= 0x100000) END
  r2 = Custom_data::set(&party_template[P0].slots, &{P1}, &{P2})
  END
