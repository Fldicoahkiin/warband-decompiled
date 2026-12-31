// 526 quest_get_slot  Windows
  r1 = chk_Quest(P1)
  if (r1 == 0) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (P2 >= 0x100000) {OUT 0; END}
  r2 = Slot_vector::get(&quest[P1].slots, &{P2})
  OUT r2
  END
