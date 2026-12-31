// 1091 add_info_page_note_from_dialog  macOS
  if (ctx.0x0 != 4) END
  chk_Troop(P0)
  if (P1 > 15) END
  r2 = Conversation_manager::get_utterer_id()
  if (troop[r2].renamed == 0) goto L1
  goto L2
L1:
  r3 = Language_Manager::get_data_text(&language_manager, &troop[r2].id)
L2:
  [P1*152+game.info_pages+P0*0xb90+520] = {(game.troops+r2*0x1070+8) | (r3 != 0 ? r3 : (game.troops+r2*0x1070+8))}
  r4 = rglString::append((P1*152+P0*0xb90+game.info_pages+520), &{str(": ")})
  r5 = rglString::append((P1*152+P0*0xb90+game.info_pages+520), &{str(&conversation_man+0x54038)})
  if (P2 == 0) {[P0*0xb90+game.info_pages+P1*4+456] = -1; END}
  [P0*0xb90+game.info_pages+P1*4+456] = game.day
  END
