// 2056 change_screen_give_members  Windows
  chk_Party(P0)
  game.cur_screen_party_no = game.encountered_party_1_no
  if (P0 <= 0) {r3 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(game, &{7}, &{-1}); END}
  game.cur_screen_party_no = P0
  r2 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(game, &{7}, &{-1})
  END
