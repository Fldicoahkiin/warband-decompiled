// 1096 faction_set_note_available  Windows
  chk_Faction(P0)
  if (P1 == 0) {faction[P0].notes.available = 0; END}
  faction[P0].notes.available = 1
  END
