// 505 agent_set_slot  Linux
  chk_Agent(P0)
  if (unsigned(P1) > 0xfffff) END
  r2 = Custom_data::ensure_size(&agent[P0].slots.b, &{(P1+1)})
  [agent[P0].slots.b+P1*8] = P2
  END
