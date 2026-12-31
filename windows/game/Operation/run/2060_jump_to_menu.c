// 2060 jump_to_menu  Windows
  chk_Menu(P0)
  game.cur_menu_no = P0
  g_dd870c = P0
  meeting_redirector+0x8 = P0
  r2 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(game, &{18}, &{-1})
  END
