// 2032 set_game_menu_tableau_mesh  Windows
  chk_Tableau(P0)
  chk_Menu(&game.cur_menu_no)
  chk_Register(P2)
  game.game_menu_tableau_material_no = P0
  game.game_menu_tableau_material_value = P1
  game.game_menu_tableau_material_position = pos[P2]+48
  game.game_menu_tableau_material_position[1] = [P2*64+0xdd15a4]
  game.game_menu_tableau_material_position[2] = [P2*64+0xdd15a8]
  game.game_menu_tableau_material_position[3] = [P2*64+0xdd15ac]
  END
