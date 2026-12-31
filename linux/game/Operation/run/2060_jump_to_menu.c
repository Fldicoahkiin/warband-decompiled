// 2060 jump_to_menu  Linux
  chk_Menu(P0)
  game.cur_menu_no = P0
  cur_meta_mission+0x2c4 = P0
  meeting_redirector+0x8 = P0
  r2 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(&game.window_redirects, &{18})
  END
