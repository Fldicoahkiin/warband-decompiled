// 2032 set_game_menu_tableau_mesh  Linux
  chk_Tableau(P0)
  chk_Menu(game.cur_menu_no)
  chk_Register(P2)
  game.game_menu_tableau_material_no = P0
  game.game_menu_tableau_material_value = P1
  copy16 &game.game_menu_tableau_material_position <- &pos+48[P2]
  END
