// 2336 str_store_quest_name  macOS
  chk_Register(P0)
  chk_Quest(P1)
  r3 = Language_Manager::get_data_text(&language_manager, &quest[P1].id)
  r4 = Basic_game::process_text(&stk10260, (r3 != 0 ? r3 : (game.quests+P1*0xda0)), &{0})
  str[P0] = &stk10260
  END
