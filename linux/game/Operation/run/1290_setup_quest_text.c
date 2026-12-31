// 1290 setup_quest_text  Linux
  chk_Quest(P0)
  r2 = rglString::operator+(&stk10440, &quest[P0].id)
  r3 = Language_Manager::get_data_text(&language_manager, &stk10440)
  r4 = Basic_game::process_text(&stk10440, &name, (r3 != 0 ? r3 : (P0*0xda0+game.quests+152)))
  quest[P0].cur_description = &stk10440
  r5 = Language_Manager::get_data_text(&language_manager, &quest[P0].id)
  r6 = Basic_game::process_text(&stk10440, &name, (r5 == 0 ? (P0*0xda0+game.quests) : r5))
  quest[P0].cur_title = &stk10440
  END
