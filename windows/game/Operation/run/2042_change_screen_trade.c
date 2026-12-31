// 2042 change_screen_trade  Windows
  chk_Troop(P0)
  game.cur_screen_troop_no = P0
  r2 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(game, &{4}, &{-1})
  END
