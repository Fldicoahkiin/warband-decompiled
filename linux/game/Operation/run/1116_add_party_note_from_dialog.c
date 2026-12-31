// 1116 add_party_note_from_dialog  Linux
  if (ctx.0x0 != 4) END
  chk_Party(P0)
  if (P1 > 15) END
  r2 = Conversation_manager::get_utterer_id(&conversation_man)
  if (troop[r2].renamed != 0) goto L1
  r3 = Language_Manager::get_data_text(&language_manager, &troop[r2].id)
L1:
  [party[P0]+P1*152+0x5470] = {(r2*0x1070+game.troops+8) | (r3 != 0 ? r3 : (r2*0x1070+game.troops+8))}
  r4 = rglString::append((party[P0]+P1*152+0x5470), &{str(": ")})
  r5 = rglString::append((party[P0]+P1*152+0x5470), &{str(&conversation_man+0x54038)})
  if (P2 == 0) {[party[P0]+P1*4+0x5430] = (party[P0]|-1); END}
  [party[P0]+P1*4+0x5430] = game.day
  END
