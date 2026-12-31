// 2050 change_screen_exchange_with_party  Windows
  chk_Party(P0)
  game.cur_screen_party_no = P0
  r2 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(game, &{8}, &{-1})
  END
