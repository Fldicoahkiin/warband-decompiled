// 545 agent_slot_eq  macOS
  r1 = chk_Agent(P0)
  if (r1 == 0) RET 0
  if (unsigned(P1) > 0xfffff) RET 0
  if (P1 < 0) RET (P2 == 0)
  if (unsigned(P1) >= unsigned(((agent[P0].slots.e-agent[P0].slots.b)>>3))) RET (P2 == 0)
  RET (P2 == [agent[P0].slots.b+P1*8])
