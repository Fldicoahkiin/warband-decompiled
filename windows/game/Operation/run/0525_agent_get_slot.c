// 525 agent_get_slot  Windows
  r1 = chk_Agent(P1)
  if (r1 == 0) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (P2 >= 0x100000) {OUT 0; END}
  r2 = Slot_vector::get(&agent[P1].0x104, &{P2})
  OUT r2
  END
