// 2050 change_screen_exchange_with_party  Linux
  chk_Party(P0)
  game.cur_screen_party_no = P0
  r2 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(&game.window_redirects, &{8})
  END
