// 1095 troop_set_note_available  Windows
  chk_Troop(P0)
  if (P1 == 0) {troop[P0].notes.available = 0; END}
  troop[P0].notes.available = 1
  END
