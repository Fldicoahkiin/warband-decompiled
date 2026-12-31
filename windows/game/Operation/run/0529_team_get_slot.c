// 529 team_get_slot  Windows
  if (P1 < 0) {OUT 0; END}
  if (P1 >= 8) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (P2 >= 0x100000) {OUT 0; END}
  r1 = Slot_vector::get((P1*52+mission+0xb668), &{P2})
  OUT r1
  END
