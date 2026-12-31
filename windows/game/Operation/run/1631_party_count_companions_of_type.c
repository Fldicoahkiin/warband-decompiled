// 1631 party_count_companions_of_type  Windows
  chk_Party(P1)
  chk_Troop(P2)
  r3 = Game::count_troops_in_party(game, P2, P1, (opcode == 0x660))
  OUT r3
  END
