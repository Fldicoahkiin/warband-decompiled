// 2751 troop_set_face_keys  macOS
  chk_Troop(P0)
  r2 = chk_Quick_String/String/String_Register(P1, T1)
  if (r2 == 0) END
  r3 = String_manager::get_string(&stk260, P1, T1)
  r4 = Basic_game::process_text(&stk10260, &stk260, &{0})
  r5 = f_9dd53a(&stk10260, (P2 != 0 ? (game.troops+P0*0x1070+0x620) : (game.troops+P0*0x1070+0x600)), &troop[P0].face_keys_2, game.troops)
  END
