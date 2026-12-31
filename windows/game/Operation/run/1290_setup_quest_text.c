// 1290 setup_quest_text  Windows
  chk_Quest(P0)
  r2 = f_542d70((P0*0xcdc+game.quests), &{0})
  r3 = Basic_game::process_text(&name, &stk6e10, r2, &stk127)
  quest[P0].cur_description = r3
  r4 = f_542d50((P0*0xcdc+game.quests), &{0})
  r5 = Basic_game::process_text(&name, &stk5160, r4, &stk13e)
  quest[P0].cur_title = r5
  END
