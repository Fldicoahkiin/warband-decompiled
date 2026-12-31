// 1090 add_info_page_note_tableau_mesh  Linux
  chk_Info_page(P0)
  chk_Tableau(P1)
  [P0*0xb90+game.info_pages+0xb88] = P1
  END
