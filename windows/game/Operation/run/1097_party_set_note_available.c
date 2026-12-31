// 1097 party_set_note_available  Windows
  chk_Party(P0)
  if (P1 == 0) {party[P0].notes.available = 0; END}
  party[P0].notes.available = 1
  END
