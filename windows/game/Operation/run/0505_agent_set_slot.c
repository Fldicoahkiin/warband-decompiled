// 505 agent_set_slot  Windows
  chk_Agent(P0)
  if (P1 < 0) END
  if (P1 >= 0x100000) END
  r2 = Custom_data::set(&agent[P0].0x104, &{P1}, &{P2})
  END
