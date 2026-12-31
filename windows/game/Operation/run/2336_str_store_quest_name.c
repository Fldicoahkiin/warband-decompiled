// 2336 str_store_quest_name  Windows
  chk_Register(P0)
  chk_Quest(P1)
  r3 = f_542d50((P1*0xcdc+game.quests), &{0})
  r4 = Basic_game::process_text(&name, &stk5b80, r3, &stk13d)
  str[P0] = r4
  END
