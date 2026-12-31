// 1290 setup_quest_text  macOS
  chk_Quest(P0)
  r2 = f_1009e096c((P0*0xda0+game.quests))
  r3 = Basic_game::process_text(&stk10260, r2, &{0})
  quest[P0].cur_description = &stk10260
  r4 = Language_Manager::get_data_text(&language_manager, &quest[P0].id)
  r5 = Basic_game::process_text(&stk10260, (r4 != 0 ? r4 : (game.quests+P0*0xda0)), &{0})
  quest[P0].cur_title = &stk10260
  if (stk10258 != (rbp-0x10248)) END
  END
