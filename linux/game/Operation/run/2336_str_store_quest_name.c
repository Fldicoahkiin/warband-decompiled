// 2336 str_store_quest_name  Linux
  chk_Register(P0)
  chk_Quest(P1)
  r3 = Language_Manager::get_data_text(&language_manager, &quest[P1].id)
  r4 = Basic_game::process_text(&stk10440, &name, (r3 == 0 ? (P1*0xda0+game.quests) : r3))
  str[P0] = &stk10440
  END
