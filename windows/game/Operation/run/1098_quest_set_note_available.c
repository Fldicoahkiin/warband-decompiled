// 1098 quest_set_note_available  Windows
  chk_Quest(P0)
  if (P1 == 0) {quest[P0].notes.available = 0; END}
  quest[P0].notes.available = 1
  END
