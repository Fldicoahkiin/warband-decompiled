// 1291 setup_quest_giver  Windows
  chk_Quest(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&string_manager, &stk5280, P1, T1)
  r4 = Basic_game::process_text(&name, &stk73b0, r3, &{0})
  r5 = f_53f950((P0*0xcdc+game.quests), r4)
  END
