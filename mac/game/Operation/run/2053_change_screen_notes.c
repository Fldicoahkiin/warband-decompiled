// 2053 change_screen_notes  macOS
  if (unsigned((P0-1)) > 4) END
  switch: 0:L5 1:L4 2:L3 3:L2 4:L1
L1:
  r1 = chk_Info_page(P1, e_rsi, e_rdx, 0x100ae3f4c)
  goto L6
L2:
  r2 = chk_Quest(P1, e_rsi, e_rdx, 0x100ae3f4c)
  goto L6
L3:
  r3 = chk_Party(P1, e_rsi, e_rdx, 0x100ae3f4c)
  goto L6
L4:
  r4 = chk_Faction(P1, e_rsi, e_rdx, 0x100ae3f4c)
  goto L6
L5:
  r5 = chk_Troop(P1, e_rsi, e_rdx, 0x100ae3f4c)
L6:
  if ({r1 | r2 | r3 | r4 | r5} == 0) END
  r6 = void std::vector<Window_change_info, std::allocator<Window_change_info>>::emplace_back<Window_change_info>(game, 16)
  game.cur_screen_note_type = P0
  game.cur_screen_note_object_no = P1
  END
