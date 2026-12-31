// 1115 add_faction_note_from_dialog  Linux
  if (ctx.0x0 != 4) END
  chk_Faction(P0)
  if (P1 > 15) END
  r2 = Conversation_manager::get_utterer_id(&conversation_man)
  if (troop[r2].renamed != 0) goto L1
  r3 = Language_Manager::get_data_text(&language_manager, &troop[r2].id)
L1:
  faction[P0].notes.texts[P1*152] = {(r2*0x1070+game.troops+8) | (r3 != 0 ? r3 : (r2*0x1070+game.troops+8))}
  r4 = rglString::append(&faction[P0].notes.texts[P1*152], &{str(": ")})
  r5 = rglString::append(&faction[P0].notes.texts[P1*152], &{str(&conversation_man+0x54038)})
  if (P2 == 0) {faction[P0].notes[P1*4] = ((P0*0xd48+game.factions)|-1); END}
  faction[P0].notes[P1*4] = game.day
  END
