// 522 faction_get_slot  Windows
  r1 = chk_Faction(P1)
  if (r1 == 0) {OUT 0; END}
  if (P2 < 0) {OUT 0; END}
  if (P2 >= 0x100000) {OUT 0; END}
  r2 = Slot_vector::get(&faction[P1].slots, &{P2})
  OUT r2
  END
