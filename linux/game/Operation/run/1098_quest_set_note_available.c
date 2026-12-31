// 1098 quest_set_note_available  Linux
  chk_Quest(P0)
  quest[P0].notes.available = (P1 != 0)
  END
