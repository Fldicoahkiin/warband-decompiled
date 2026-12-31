// 508 player_set_slot  Linux
  chk_Player(P0)
  if (unsigned(P1) > 0xfffff) END
  r2 = Custom_data::ensure_size(&player[P0].slots, &{(P1+1)})
  [player[P0].slots+P1*8] = P2
  END
