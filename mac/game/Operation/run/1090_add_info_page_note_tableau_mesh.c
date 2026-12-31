// 1090 add_info_page_note_tableau_mesh  macOS
  chk_Info_page(P0)
  chk_Tableau(P1)
  [game.info_pages+P0*0xb90+0xb88] = P1
  END
