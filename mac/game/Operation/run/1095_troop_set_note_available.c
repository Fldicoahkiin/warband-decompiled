// 1095 troop_set_note_available  macOS
  chk_Troop(P0)
  troop[P0].notes.available = (P1 != 0)
  END
