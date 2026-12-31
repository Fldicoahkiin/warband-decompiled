// 525 agent_get_slot  macOS
  r1 = chk_Agent(P1)
  if (r1 == 0) {OUT 0; END}
  if (unsigned(P2) > 0xfffff) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (unsigned(P2) >= unsigned(((agent[P1].slots.e-agent[P1].slots.b)>>3))) {OUT 0; END}
  OUT [agent[P1].slots.b+P2*8]
  END
