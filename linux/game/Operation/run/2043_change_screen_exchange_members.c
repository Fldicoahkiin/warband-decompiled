// 2043 change_screen_exchange_members  Linux
  chk_Party(P1)
  game.cur_screen_party_no = game.encountered_party_1_no
  if (P1 <= 0) goto L1
  game.cur_screen_party_no = P1
L1:
  if (P0 == 0) {r3 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(&game.window_redirects, &{5}); END}
  r2 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(&game.window_redirects, &{6})
  END
