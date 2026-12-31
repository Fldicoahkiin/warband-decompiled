// 2051 change_screen_equip_other  Linux
  chk_Troop(P0)
  game.cur_screen_troop_no = P0
  r2 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(&game.window_redirects, &{3})
  END
