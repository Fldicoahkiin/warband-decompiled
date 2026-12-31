// 1091 add_info_page_note_from_dialog  Linux
  if (ctx.0x0 != 4) END
  chk_Troop(P0)
  if (P1 > 15) END
  r2 = Conversation_manager::get_utterer_id(&conversation_man)
  if (troop[r2].renamed != 0) goto L1
  r3 = Language_Manager::get_data_text(&language_manager, &troop[r2].id)
L1:
  [P0*0xb90+game.info_pages+P1*152+520] = {(r2*0x1070+game.troops+8) | (r3 != 0 ? r3 : (r2*0x1070+game.troops+8))}
  r4 = rglString::append((P0*0xb90+game.info_pages+P1*152+520), &{str(": ")})
  r5 = rglString::append((P0*0xb90+game.info_pages+P1*152+520), &{str(&conversation_man+0x54038)})
  if (P2 == 0) {[P0*0xb90+game.info_pages+P1*4+456] = ((P0*0xb90+game.info_pages)|-1); END}
  [P0*0xb90+game.info_pages+P1*4+456] = game.day
  END
